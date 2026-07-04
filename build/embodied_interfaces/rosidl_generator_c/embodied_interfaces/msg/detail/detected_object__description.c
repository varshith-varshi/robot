// generated from rosidl_generator_c/resource/idl__description.c.em
// with input from embodied_interfaces:msg/DetectedObject.idl
// generated code does not contain a copyright notice

#include "embodied_interfaces/msg/detail/detected_object__functions.h"

ROSIDL_GENERATOR_C_PUBLIC_embodied_interfaces
const rosidl_type_hash_t *
embodied_interfaces__msg__DetectedObject__get_type_hash(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_type_hash_t hash = {1, {
      0x66, 0x94, 0xd7, 0x74, 0xd3, 0x68, 0x91, 0x3f,
      0x89, 0xfa, 0x1c, 0x5a, 0x3b, 0x5f, 0x62, 0x94,
      0x61, 0x7c, 0x60, 0x73, 0x1f, 0x04, 0xc8, 0xaa,
      0x0a, 0x1f, 0xdd, 0x46, 0x59, 0xac, 0xb8, 0x48,
    }};
  return &hash;
}

#include <assert.h>
#include <string.h>

// Include directives for referenced types
#include "builtin_interfaces/msg/detail/time__functions.h"
#include "geometry_msgs/msg/detail/point__functions.h"

// Hashes for external referenced types
#ifndef NDEBUG
static const rosidl_type_hash_t builtin_interfaces__msg__Time__EXPECTED_HASH = {1, {
    0xb1, 0x06, 0x23, 0x5e, 0x25, 0xa4, 0xc5, 0xed,
    0x35, 0x09, 0x8a, 0xa0, 0xa6, 0x1a, 0x3e, 0xe9,
    0xc9, 0xb1, 0x8d, 0x19, 0x7f, 0x39, 0x8b, 0x0e,
    0x42, 0x06, 0xce, 0xa9, 0xac, 0xf9, 0xc1, 0x97,
  }};
static const rosidl_type_hash_t geometry_msgs__msg__Point__EXPECTED_HASH = {1, {
    0x69, 0x63, 0x08, 0x48, 0x42, 0xa9, 0xb0, 0x44,
    0x94, 0xd6, 0xb2, 0x94, 0x1d, 0x11, 0x44, 0x47,
    0x08, 0xd8, 0x92, 0xda, 0x2f, 0x4b, 0x09, 0x84,
    0x3b, 0x9c, 0x43, 0xf4, 0x2a, 0x7f, 0x68, 0x81,
  }};
#endif

static char embodied_interfaces__msg__DetectedObject__TYPE_NAME[] = "embodied_interfaces/msg/DetectedObject";
static char builtin_interfaces__msg__Time__TYPE_NAME[] = "builtin_interfaces/msg/Time";
static char geometry_msgs__msg__Point__TYPE_NAME[] = "geometry_msgs/msg/Point";

// Define type names, field names, and default values
static char embodied_interfaces__msg__DetectedObject__FIELD_NAME__class_name[] = "class_name";
static char embodied_interfaces__msg__DetectedObject__FIELD_NAME__attribute[] = "attribute";
static char embodied_interfaces__msg__DetectedObject__FIELD_NAME__confidence[] = "confidence";
static char embodied_interfaces__msg__DetectedObject__FIELD_NAME__position[] = "position";
static char embodied_interfaces__msg__DetectedObject__FIELD_NAME__bbox[] = "bbox";
static char embodied_interfaces__msg__DetectedObject__FIELD_NAME__stamp[] = "stamp";
static char embodied_interfaces__msg__DetectedObject__FIELD_NAME__source[] = "source";

static rosidl_runtime_c__type_description__Field embodied_interfaces__msg__DetectedObject__FIELDS[] = {
  {
    {embodied_interfaces__msg__DetectedObject__FIELD_NAME__class_name, 10, 10},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_STRING,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {embodied_interfaces__msg__DetectedObject__FIELD_NAME__attribute, 9, 9},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_STRING,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {embodied_interfaces__msg__DetectedObject__FIELD_NAME__confidence, 10, 10},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {embodied_interfaces__msg__DetectedObject__FIELD_NAME__position, 8, 8},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE,
      0,
      0,
      {geometry_msgs__msg__Point__TYPE_NAME, 23, 23},
    },
    {NULL, 0, 0},
  },
  {
    {embodied_interfaces__msg__DetectedObject__FIELD_NAME__bbox, 4, 4},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT_ARRAY,
      4,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {embodied_interfaces__msg__DetectedObject__FIELD_NAME__stamp, 5, 5},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE,
      0,
      0,
      {builtin_interfaces__msg__Time__TYPE_NAME, 27, 27},
    },
    {NULL, 0, 0},
  },
  {
    {embodied_interfaces__msg__DetectedObject__FIELD_NAME__source, 6, 6},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_STRING,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
};

static rosidl_runtime_c__type_description__IndividualTypeDescription embodied_interfaces__msg__DetectedObject__REFERENCED_TYPE_DESCRIPTIONS[] = {
  {
    {builtin_interfaces__msg__Time__TYPE_NAME, 27, 27},
    {NULL, 0, 0},
  },
  {
    {geometry_msgs__msg__Point__TYPE_NAME, 23, 23},
    {NULL, 0, 0},
  },
};

const rosidl_runtime_c__type_description__TypeDescription *
embodied_interfaces__msg__DetectedObject__get_type_description(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static bool constructed = false;
  static const rosidl_runtime_c__type_description__TypeDescription description = {
    {
      {embodied_interfaces__msg__DetectedObject__TYPE_NAME, 38, 38},
      {embodied_interfaces__msg__DetectedObject__FIELDS, 7, 7},
    },
    {embodied_interfaces__msg__DetectedObject__REFERENCED_TYPE_DESCRIPTIONS, 2, 2},
  };
  if (!constructed) {
    assert(0 == memcmp(&builtin_interfaces__msg__Time__EXPECTED_HASH, builtin_interfaces__msg__Time__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[0].fields = builtin_interfaces__msg__Time__get_type_description(NULL)->type_description.fields;
    assert(0 == memcmp(&geometry_msgs__msg__Point__EXPECTED_HASH, geometry_msgs__msg__Point__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[1].fields = geometry_msgs__msg__Point__get_type_description(NULL)->type_description.fields;
    constructed = true;
  }
  return &description;
}

static char toplevel_type_raw_source[] =
  "# A single semantic detection, already back-projected into world coordinates.\n"
  "# This is the unit the whole perception -> world-model -> executor chain\n"
  "# passes around; nothing downstream of perception_node touches pixels again.\n"
  "\n"
  "string class_name          # lowercase COCO-style class, e.g. \"bottle\"\n"
  "string attribute           # free-text attribute from the LLM parse, \"\" if none\n"
  "float32 confidence         # detector confidence, [0, 1]\n"
  "geometry_msgs/Point position   # world-frame (x, y, 0.0) estimate\n"
  "float32[4] bbox            # x1 y1 x2 y2, image pixels, for debug overlays only\n"
  "builtin_interfaces/Time stamp   # sensor time this detection came from\n"
  "string source              # \"vision\" or \"ground_truth\" -- see object_detector.py\\'s\n"
  "                            # ground_truth_* docstrings for why this must be tracked\n"
  "                            # explicitly and never silently defaulted.";

static char msg_encoding[] = "msg";

// Define all individual source functions

const rosidl_runtime_c__type_description__TypeSource *
embodied_interfaces__msg__DetectedObject__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static const rosidl_runtime_c__type_description__TypeSource source = {
    {embodied_interfaces__msg__DetectedObject__TYPE_NAME, 38, 38},
    {msg_encoding, 3, 3},
    {toplevel_type_raw_source, 894, 894},
  };
  return &source;
}

const rosidl_runtime_c__type_description__TypeSource__Sequence *
embodied_interfaces__msg__DetectedObject__get_type_description_sources(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_runtime_c__type_description__TypeSource sources[3];
  static const rosidl_runtime_c__type_description__TypeSource__Sequence source_sequence = {sources, 3, 3};
  static bool constructed = false;
  if (!constructed) {
    sources[0] = *embodied_interfaces__msg__DetectedObject__get_individual_type_description_source(NULL),
    sources[1] = *builtin_interfaces__msg__Time__get_individual_type_description_source(NULL);
    sources[2] = *geometry_msgs__msg__Point__get_individual_type_description_source(NULL);
    constructed = true;
  }
  return &source_sequence;
}
