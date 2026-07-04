// generated from rosidl_generator_c/resource/idl__description.c.em
// with input from embodied_interfaces:msg/TaskSpec.idl
// generated code does not contain a copyright notice

#include "embodied_interfaces/msg/detail/task_spec__functions.h"

ROSIDL_GENERATOR_C_PUBLIC_embodied_interfaces
const rosidl_type_hash_t *
embodied_interfaces__msg__TaskSpec__get_type_hash(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_type_hash_t hash = {1, {
      0x70, 0xce, 0x91, 0x71, 0x38, 0x55, 0x02, 0x17,
      0xbe, 0x25, 0xa9, 0x45, 0x1a, 0x5d, 0x2c, 0xc5,
      0x19, 0x97, 0x0f, 0xde, 0x02, 0x65, 0x54, 0x77,
      0x13, 0x46, 0x6f, 0x40, 0x27, 0xef, 0x80, 0x16,
    }};
  return &hash;
}

#include <assert.h>
#include <string.h>

// Include directives for referenced types

// Hashes for external referenced types
#ifndef NDEBUG
#endif

static char embodied_interfaces__msg__TaskSpec__TYPE_NAME[] = "embodied_interfaces/msg/TaskSpec";

// Define type names, field names, and default values
static char embodied_interfaces__msg__TaskSpec__FIELD_NAME__instruction[] = "instruction";
static char embodied_interfaces__msg__TaskSpec__FIELD_NAME__target_class[] = "target_class";
static char embodied_interfaces__msg__TaskSpec__FIELD_NAME__action[] = "action";
static char embodied_interfaces__msg__TaskSpec__FIELD_NAME__attribute[] = "attribute";
static char embodied_interfaces__msg__TaskSpec__FIELD_NAME__from_llm[] = "from_llm";

static rosidl_runtime_c__type_description__Field embodied_interfaces__msg__TaskSpec__FIELDS[] = {
  {
    {embodied_interfaces__msg__TaskSpec__FIELD_NAME__instruction, 11, 11},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_STRING,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {embodied_interfaces__msg__TaskSpec__FIELD_NAME__target_class, 12, 12},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_STRING,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {embodied_interfaces__msg__TaskSpec__FIELD_NAME__action, 6, 6},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_STRING,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {embodied_interfaces__msg__TaskSpec__FIELD_NAME__attribute, 9, 9},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_STRING,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {embodied_interfaces__msg__TaskSpec__FIELD_NAME__from_llm, 8, 8},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_BOOLEAN,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
};

const rosidl_runtime_c__type_description__TypeDescription *
embodied_interfaces__msg__TaskSpec__get_type_description(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static bool constructed = false;
  static const rosidl_runtime_c__type_description__TypeDescription description = {
    {
      {embodied_interfaces__msg__TaskSpec__TYPE_NAME, 32, 32},
      {embodied_interfaces__msg__TaskSpec__FIELDS, 5, 5},
    },
    {NULL, 0, 0},
  };
  if (!constructed) {
    constructed = true;
  }
  return &description;
}

static char toplevel_type_raw_source[] =
  "# Structured task, one-shot output of task_planner_node -- mirrors\n"
  "# llm_task_planner.py's parse_instruction() dict exactly, just typed.\n"
  "\n"
  "string instruction         # original operator text, kept for logging/replay\n"
  "string target_class        # must be in the shared object-class vocabulary\n"
  "string action               # \"go_to\" | \"inspect\" | \"find\"\n"
  "string attribute            # \"\" if none\n"
  "bool from_llm                # False if this came from the offline fallback parser --\n"
  "                              # executor/logging should treat that as lower-trust";

static char msg_encoding[] = "msg";

// Define all individual source functions

const rosidl_runtime_c__type_description__TypeSource *
embodied_interfaces__msg__TaskSpec__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static const rosidl_runtime_c__type_description__TypeSource source = {
    {embodied_interfaces__msg__TaskSpec__TYPE_NAME, 32, 32},
    {msg_encoding, 3, 3},
    {toplevel_type_raw_source, 558, 558},
  };
  return &source;
}

const rosidl_runtime_c__type_description__TypeSource__Sequence *
embodied_interfaces__msg__TaskSpec__get_type_description_sources(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_runtime_c__type_description__TypeSource sources[1];
  static const rosidl_runtime_c__type_description__TypeSource__Sequence source_sequence = {sources, 1, 1};
  static bool constructed = false;
  if (!constructed) {
    sources[0] = *embodied_interfaces__msg__TaskSpec__get_individual_type_description_source(NULL),
    constructed = true;
  }
  return &source_sequence;
}
