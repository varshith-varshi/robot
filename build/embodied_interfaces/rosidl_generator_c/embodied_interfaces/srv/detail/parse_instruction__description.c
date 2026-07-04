// generated from rosidl_generator_c/resource/idl__description.c.em
// with input from embodied_interfaces:srv/ParseInstruction.idl
// generated code does not contain a copyright notice

#include "embodied_interfaces/srv/detail/parse_instruction__functions.h"

ROSIDL_GENERATOR_C_PUBLIC_embodied_interfaces
const rosidl_type_hash_t *
embodied_interfaces__srv__ParseInstruction__get_type_hash(
  const rosidl_service_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_type_hash_t hash = {1, {
      0xd6, 0x3f, 0x38, 0x36, 0xc2, 0x5d, 0xa7, 0xa8,
      0xa6, 0x9f, 0x9f, 0x30, 0x2a, 0x8d, 0xf6, 0xc5,
      0xce, 0x95, 0xfe, 0x12, 0xe0, 0xc1, 0xf5, 0xf7,
      0x46, 0x35, 0x73, 0x59, 0x8e, 0x9d, 0xd6, 0xa5,
    }};
  return &hash;
}

ROSIDL_GENERATOR_C_PUBLIC_embodied_interfaces
const rosidl_type_hash_t *
embodied_interfaces__srv__ParseInstruction_Request__get_type_hash(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_type_hash_t hash = {1, {
      0xc1, 0x24, 0x86, 0x0a, 0xd4, 0xbc, 0x16, 0x48,
      0x36, 0x8f, 0x7b, 0xaa, 0xf2, 0xc8, 0xdd, 0x0c,
      0x66, 0x38, 0x85, 0x52, 0x71, 0x67, 0x84, 0xec,
      0x1f, 0xec, 0xd5, 0x02, 0xaa, 0x54, 0xe6, 0xb1,
    }};
  return &hash;
}

ROSIDL_GENERATOR_C_PUBLIC_embodied_interfaces
const rosidl_type_hash_t *
embodied_interfaces__srv__ParseInstruction_Response__get_type_hash(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_type_hash_t hash = {1, {
      0xc0, 0x50, 0xf5, 0x03, 0x78, 0xbc, 0x57, 0x82,
      0x91, 0x92, 0x33, 0x88, 0x99, 0x09, 0x8b, 0x49,
      0x25, 0x7d, 0x3e, 0x99, 0xe2, 0xf5, 0xe2, 0xe7,
      0x6c, 0xbd, 0x5e, 0x88, 0x75, 0xdb, 0x1a, 0xb1,
    }};
  return &hash;
}

ROSIDL_GENERATOR_C_PUBLIC_embodied_interfaces
const rosidl_type_hash_t *
embodied_interfaces__srv__ParseInstruction_Event__get_type_hash(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_type_hash_t hash = {1, {
      0x12, 0x1d, 0x6d, 0xaa, 0x87, 0x59, 0xe9, 0x8b,
      0xd7, 0x1f, 0x1a, 0x7c, 0x35, 0x67, 0x84, 0xe1,
      0x88, 0xe2, 0x4e, 0xb0, 0x73, 0x11, 0xab, 0x1c,
      0x27, 0xce, 0x36, 0x4f, 0x81, 0xfc, 0x92, 0x0c,
    }};
  return &hash;
}

#include <assert.h>
#include <string.h>

// Include directives for referenced types
#include "builtin_interfaces/msg/detail/time__functions.h"
#include "embodied_interfaces/msg/detail/task_spec__functions.h"
#include "service_msgs/msg/detail/service_event_info__functions.h"

// Hashes for external referenced types
#ifndef NDEBUG
static const rosidl_type_hash_t builtin_interfaces__msg__Time__EXPECTED_HASH = {1, {
    0xb1, 0x06, 0x23, 0x5e, 0x25, 0xa4, 0xc5, 0xed,
    0x35, 0x09, 0x8a, 0xa0, 0xa6, 0x1a, 0x3e, 0xe9,
    0xc9, 0xb1, 0x8d, 0x19, 0x7f, 0x39, 0x8b, 0x0e,
    0x42, 0x06, 0xce, 0xa9, 0xac, 0xf9, 0xc1, 0x97,
  }};
static const rosidl_type_hash_t embodied_interfaces__msg__TaskSpec__EXPECTED_HASH = {1, {
    0x70, 0xce, 0x91, 0x71, 0x38, 0x55, 0x02, 0x17,
    0xbe, 0x25, 0xa9, 0x45, 0x1a, 0x5d, 0x2c, 0xc5,
    0x19, 0x97, 0x0f, 0xde, 0x02, 0x65, 0x54, 0x77,
    0x13, 0x46, 0x6f, 0x40, 0x27, 0xef, 0x80, 0x16,
  }};
static const rosidl_type_hash_t service_msgs__msg__ServiceEventInfo__EXPECTED_HASH = {1, {
    0x41, 0xbc, 0xbb, 0xe0, 0x7a, 0x75, 0xc9, 0xb5,
    0x2b, 0xc9, 0x6b, 0xfd, 0x5c, 0x24, 0xd7, 0xf0,
    0xfc, 0x0a, 0x08, 0xc0, 0xcb, 0x79, 0x21, 0xb3,
    0x37, 0x3c, 0x57, 0x32, 0x34, 0x5a, 0x6f, 0x45,
  }};
#endif

static char embodied_interfaces__srv__ParseInstruction__TYPE_NAME[] = "embodied_interfaces/srv/ParseInstruction";
static char builtin_interfaces__msg__Time__TYPE_NAME[] = "builtin_interfaces/msg/Time";
static char embodied_interfaces__msg__TaskSpec__TYPE_NAME[] = "embodied_interfaces/msg/TaskSpec";
static char embodied_interfaces__srv__ParseInstruction_Event__TYPE_NAME[] = "embodied_interfaces/srv/ParseInstruction_Event";
static char embodied_interfaces__srv__ParseInstruction_Request__TYPE_NAME[] = "embodied_interfaces/srv/ParseInstruction_Request";
static char embodied_interfaces__srv__ParseInstruction_Response__TYPE_NAME[] = "embodied_interfaces/srv/ParseInstruction_Response";
static char service_msgs__msg__ServiceEventInfo__TYPE_NAME[] = "service_msgs/msg/ServiceEventInfo";

// Define type names, field names, and default values
static char embodied_interfaces__srv__ParseInstruction__FIELD_NAME__request_message[] = "request_message";
static char embodied_interfaces__srv__ParseInstruction__FIELD_NAME__response_message[] = "response_message";
static char embodied_interfaces__srv__ParseInstruction__FIELD_NAME__event_message[] = "event_message";

static rosidl_runtime_c__type_description__Field embodied_interfaces__srv__ParseInstruction__FIELDS[] = {
  {
    {embodied_interfaces__srv__ParseInstruction__FIELD_NAME__request_message, 15, 15},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE,
      0,
      0,
      {embodied_interfaces__srv__ParseInstruction_Request__TYPE_NAME, 48, 48},
    },
    {NULL, 0, 0},
  },
  {
    {embodied_interfaces__srv__ParseInstruction__FIELD_NAME__response_message, 16, 16},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE,
      0,
      0,
      {embodied_interfaces__srv__ParseInstruction_Response__TYPE_NAME, 49, 49},
    },
    {NULL, 0, 0},
  },
  {
    {embodied_interfaces__srv__ParseInstruction__FIELD_NAME__event_message, 13, 13},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE,
      0,
      0,
      {embodied_interfaces__srv__ParseInstruction_Event__TYPE_NAME, 46, 46},
    },
    {NULL, 0, 0},
  },
};

static rosidl_runtime_c__type_description__IndividualTypeDescription embodied_interfaces__srv__ParseInstruction__REFERENCED_TYPE_DESCRIPTIONS[] = {
  {
    {builtin_interfaces__msg__Time__TYPE_NAME, 27, 27},
    {NULL, 0, 0},
  },
  {
    {embodied_interfaces__msg__TaskSpec__TYPE_NAME, 32, 32},
    {NULL, 0, 0},
  },
  {
    {embodied_interfaces__srv__ParseInstruction_Event__TYPE_NAME, 46, 46},
    {NULL, 0, 0},
  },
  {
    {embodied_interfaces__srv__ParseInstruction_Request__TYPE_NAME, 48, 48},
    {NULL, 0, 0},
  },
  {
    {embodied_interfaces__srv__ParseInstruction_Response__TYPE_NAME, 49, 49},
    {NULL, 0, 0},
  },
  {
    {service_msgs__msg__ServiceEventInfo__TYPE_NAME, 33, 33},
    {NULL, 0, 0},
  },
};

const rosidl_runtime_c__type_description__TypeDescription *
embodied_interfaces__srv__ParseInstruction__get_type_description(
  const rosidl_service_type_support_t * type_support)
{
  (void)type_support;
  static bool constructed = false;
  static const rosidl_runtime_c__type_description__TypeDescription description = {
    {
      {embodied_interfaces__srv__ParseInstruction__TYPE_NAME, 40, 40},
      {embodied_interfaces__srv__ParseInstruction__FIELDS, 3, 3},
    },
    {embodied_interfaces__srv__ParseInstruction__REFERENCED_TYPE_DESCRIPTIONS, 6, 6},
  };
  if (!constructed) {
    assert(0 == memcmp(&builtin_interfaces__msg__Time__EXPECTED_HASH, builtin_interfaces__msg__Time__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[0].fields = builtin_interfaces__msg__Time__get_type_description(NULL)->type_description.fields;
    assert(0 == memcmp(&embodied_interfaces__msg__TaskSpec__EXPECTED_HASH, embodied_interfaces__msg__TaskSpec__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[1].fields = embodied_interfaces__msg__TaskSpec__get_type_description(NULL)->type_description.fields;
    description.referenced_type_descriptions.data[2].fields = embodied_interfaces__srv__ParseInstruction_Event__get_type_description(NULL)->type_description.fields;
    description.referenced_type_descriptions.data[3].fields = embodied_interfaces__srv__ParseInstruction_Request__get_type_description(NULL)->type_description.fields;
    description.referenced_type_descriptions.data[4].fields = embodied_interfaces__srv__ParseInstruction_Response__get_type_description(NULL)->type_description.fields;
    assert(0 == memcmp(&service_msgs__msg__ServiceEventInfo__EXPECTED_HASH, service_msgs__msg__ServiceEventInfo__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[5].fields = service_msgs__msg__ServiceEventInfo__get_type_description(NULL)->type_description.fields;
    constructed = true;
  }
  return &description;
}
// Define type names, field names, and default values
static char embodied_interfaces__srv__ParseInstruction_Request__FIELD_NAME__instruction[] = "instruction";

static rosidl_runtime_c__type_description__Field embodied_interfaces__srv__ParseInstruction_Request__FIELDS[] = {
  {
    {embodied_interfaces__srv__ParseInstruction_Request__FIELD_NAME__instruction, 11, 11},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_STRING,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
};

const rosidl_runtime_c__type_description__TypeDescription *
embodied_interfaces__srv__ParseInstruction_Request__get_type_description(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static bool constructed = false;
  static const rosidl_runtime_c__type_description__TypeDescription description = {
    {
      {embodied_interfaces__srv__ParseInstruction_Request__TYPE_NAME, 48, 48},
      {embodied_interfaces__srv__ParseInstruction_Request__FIELDS, 1, 1},
    },
    {NULL, 0, 0},
  };
  if (!constructed) {
    constructed = true;
  }
  return &description;
}
// Define type names, field names, and default values
static char embodied_interfaces__srv__ParseInstruction_Response__FIELD_NAME__success[] = "success";
static char embodied_interfaces__srv__ParseInstruction_Response__FIELD_NAME__message[] = "message";
static char embodied_interfaces__srv__ParseInstruction_Response__FIELD_NAME__task[] = "task";

static rosidl_runtime_c__type_description__Field embodied_interfaces__srv__ParseInstruction_Response__FIELDS[] = {
  {
    {embodied_interfaces__srv__ParseInstruction_Response__FIELD_NAME__success, 7, 7},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_BOOLEAN,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {embodied_interfaces__srv__ParseInstruction_Response__FIELD_NAME__message, 7, 7},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_STRING,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {embodied_interfaces__srv__ParseInstruction_Response__FIELD_NAME__task, 4, 4},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE,
      0,
      0,
      {embodied_interfaces__msg__TaskSpec__TYPE_NAME, 32, 32},
    },
    {NULL, 0, 0},
  },
};

static rosidl_runtime_c__type_description__IndividualTypeDescription embodied_interfaces__srv__ParseInstruction_Response__REFERENCED_TYPE_DESCRIPTIONS[] = {
  {
    {embodied_interfaces__msg__TaskSpec__TYPE_NAME, 32, 32},
    {NULL, 0, 0},
  },
};

const rosidl_runtime_c__type_description__TypeDescription *
embodied_interfaces__srv__ParseInstruction_Response__get_type_description(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static bool constructed = false;
  static const rosidl_runtime_c__type_description__TypeDescription description = {
    {
      {embodied_interfaces__srv__ParseInstruction_Response__TYPE_NAME, 49, 49},
      {embodied_interfaces__srv__ParseInstruction_Response__FIELDS, 3, 3},
    },
    {embodied_interfaces__srv__ParseInstruction_Response__REFERENCED_TYPE_DESCRIPTIONS, 1, 1},
  };
  if (!constructed) {
    assert(0 == memcmp(&embodied_interfaces__msg__TaskSpec__EXPECTED_HASH, embodied_interfaces__msg__TaskSpec__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[0].fields = embodied_interfaces__msg__TaskSpec__get_type_description(NULL)->type_description.fields;
    constructed = true;
  }
  return &description;
}
// Define type names, field names, and default values
static char embodied_interfaces__srv__ParseInstruction_Event__FIELD_NAME__info[] = "info";
static char embodied_interfaces__srv__ParseInstruction_Event__FIELD_NAME__request[] = "request";
static char embodied_interfaces__srv__ParseInstruction_Event__FIELD_NAME__response[] = "response";

static rosidl_runtime_c__type_description__Field embodied_interfaces__srv__ParseInstruction_Event__FIELDS[] = {
  {
    {embodied_interfaces__srv__ParseInstruction_Event__FIELD_NAME__info, 4, 4},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE,
      0,
      0,
      {service_msgs__msg__ServiceEventInfo__TYPE_NAME, 33, 33},
    },
    {NULL, 0, 0},
  },
  {
    {embodied_interfaces__srv__ParseInstruction_Event__FIELD_NAME__request, 7, 7},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE_BOUNDED_SEQUENCE,
      1,
      0,
      {embodied_interfaces__srv__ParseInstruction_Request__TYPE_NAME, 48, 48},
    },
    {NULL, 0, 0},
  },
  {
    {embodied_interfaces__srv__ParseInstruction_Event__FIELD_NAME__response, 8, 8},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE_BOUNDED_SEQUENCE,
      1,
      0,
      {embodied_interfaces__srv__ParseInstruction_Response__TYPE_NAME, 49, 49},
    },
    {NULL, 0, 0},
  },
};

static rosidl_runtime_c__type_description__IndividualTypeDescription embodied_interfaces__srv__ParseInstruction_Event__REFERENCED_TYPE_DESCRIPTIONS[] = {
  {
    {builtin_interfaces__msg__Time__TYPE_NAME, 27, 27},
    {NULL, 0, 0},
  },
  {
    {embodied_interfaces__msg__TaskSpec__TYPE_NAME, 32, 32},
    {NULL, 0, 0},
  },
  {
    {embodied_interfaces__srv__ParseInstruction_Request__TYPE_NAME, 48, 48},
    {NULL, 0, 0},
  },
  {
    {embodied_interfaces__srv__ParseInstruction_Response__TYPE_NAME, 49, 49},
    {NULL, 0, 0},
  },
  {
    {service_msgs__msg__ServiceEventInfo__TYPE_NAME, 33, 33},
    {NULL, 0, 0},
  },
};

const rosidl_runtime_c__type_description__TypeDescription *
embodied_interfaces__srv__ParseInstruction_Event__get_type_description(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static bool constructed = false;
  static const rosidl_runtime_c__type_description__TypeDescription description = {
    {
      {embodied_interfaces__srv__ParseInstruction_Event__TYPE_NAME, 46, 46},
      {embodied_interfaces__srv__ParseInstruction_Event__FIELDS, 3, 3},
    },
    {embodied_interfaces__srv__ParseInstruction_Event__REFERENCED_TYPE_DESCRIPTIONS, 5, 5},
  };
  if (!constructed) {
    assert(0 == memcmp(&builtin_interfaces__msg__Time__EXPECTED_HASH, builtin_interfaces__msg__Time__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[0].fields = builtin_interfaces__msg__Time__get_type_description(NULL)->type_description.fields;
    assert(0 == memcmp(&embodied_interfaces__msg__TaskSpec__EXPECTED_HASH, embodied_interfaces__msg__TaskSpec__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[1].fields = embodied_interfaces__msg__TaskSpec__get_type_description(NULL)->type_description.fields;
    description.referenced_type_descriptions.data[2].fields = embodied_interfaces__srv__ParseInstruction_Request__get_type_description(NULL)->type_description.fields;
    description.referenced_type_descriptions.data[3].fields = embodied_interfaces__srv__ParseInstruction_Response__get_type_description(NULL)->type_description.fields;
    assert(0 == memcmp(&service_msgs__msg__ServiceEventInfo__EXPECTED_HASH, service_msgs__msg__ServiceEventInfo__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[4].fields = service_msgs__msg__ServiceEventInfo__get_type_description(NULL)->type_description.fields;
    constructed = true;
  }
  return &description;
}

static char toplevel_type_raw_source[] =
  "string instruction\n"
  "---\n"
  "bool success\n"
  "string message              # error detail if success == False\n"
  "embodied_interfaces/TaskSpec task";

static char srv_encoding[] = "srv";
static char implicit_encoding[] = "implicit";

// Define all individual source functions

const rosidl_runtime_c__type_description__TypeSource *
embodied_interfaces__srv__ParseInstruction__get_individual_type_description_source(
  const rosidl_service_type_support_t * type_support)
{
  (void)type_support;
  static const rosidl_runtime_c__type_description__TypeSource source = {
    {embodied_interfaces__srv__ParseInstruction__TYPE_NAME, 40, 40},
    {srv_encoding, 3, 3},
    {toplevel_type_raw_source, 133, 133},
  };
  return &source;
}

const rosidl_runtime_c__type_description__TypeSource *
embodied_interfaces__srv__ParseInstruction_Request__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static const rosidl_runtime_c__type_description__TypeSource source = {
    {embodied_interfaces__srv__ParseInstruction_Request__TYPE_NAME, 48, 48},
    {implicit_encoding, 8, 8},
    {NULL, 0, 0},
  };
  return &source;
}

const rosidl_runtime_c__type_description__TypeSource *
embodied_interfaces__srv__ParseInstruction_Response__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static const rosidl_runtime_c__type_description__TypeSource source = {
    {embodied_interfaces__srv__ParseInstruction_Response__TYPE_NAME, 49, 49},
    {implicit_encoding, 8, 8},
    {NULL, 0, 0},
  };
  return &source;
}

const rosidl_runtime_c__type_description__TypeSource *
embodied_interfaces__srv__ParseInstruction_Event__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static const rosidl_runtime_c__type_description__TypeSource source = {
    {embodied_interfaces__srv__ParseInstruction_Event__TYPE_NAME, 46, 46},
    {implicit_encoding, 8, 8},
    {NULL, 0, 0},
  };
  return &source;
}

const rosidl_runtime_c__type_description__TypeSource__Sequence *
embodied_interfaces__srv__ParseInstruction__get_type_description_sources(
  const rosidl_service_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_runtime_c__type_description__TypeSource sources[7];
  static const rosidl_runtime_c__type_description__TypeSource__Sequence source_sequence = {sources, 7, 7};
  static bool constructed = false;
  if (!constructed) {
    sources[0] = *embodied_interfaces__srv__ParseInstruction__get_individual_type_description_source(NULL),
    sources[1] = *builtin_interfaces__msg__Time__get_individual_type_description_source(NULL);
    sources[2] = *embodied_interfaces__msg__TaskSpec__get_individual_type_description_source(NULL);
    sources[3] = *embodied_interfaces__srv__ParseInstruction_Event__get_individual_type_description_source(NULL);
    sources[4] = *embodied_interfaces__srv__ParseInstruction_Request__get_individual_type_description_source(NULL);
    sources[5] = *embodied_interfaces__srv__ParseInstruction_Response__get_individual_type_description_source(NULL);
    sources[6] = *service_msgs__msg__ServiceEventInfo__get_individual_type_description_source(NULL);
    constructed = true;
  }
  return &source_sequence;
}

const rosidl_runtime_c__type_description__TypeSource__Sequence *
embodied_interfaces__srv__ParseInstruction_Request__get_type_description_sources(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_runtime_c__type_description__TypeSource sources[1];
  static const rosidl_runtime_c__type_description__TypeSource__Sequence source_sequence = {sources, 1, 1};
  static bool constructed = false;
  if (!constructed) {
    sources[0] = *embodied_interfaces__srv__ParseInstruction_Request__get_individual_type_description_source(NULL),
    constructed = true;
  }
  return &source_sequence;
}

const rosidl_runtime_c__type_description__TypeSource__Sequence *
embodied_interfaces__srv__ParseInstruction_Response__get_type_description_sources(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_runtime_c__type_description__TypeSource sources[2];
  static const rosidl_runtime_c__type_description__TypeSource__Sequence source_sequence = {sources, 2, 2};
  static bool constructed = false;
  if (!constructed) {
    sources[0] = *embodied_interfaces__srv__ParseInstruction_Response__get_individual_type_description_source(NULL),
    sources[1] = *embodied_interfaces__msg__TaskSpec__get_individual_type_description_source(NULL);
    constructed = true;
  }
  return &source_sequence;
}

const rosidl_runtime_c__type_description__TypeSource__Sequence *
embodied_interfaces__srv__ParseInstruction_Event__get_type_description_sources(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_runtime_c__type_description__TypeSource sources[6];
  static const rosidl_runtime_c__type_description__TypeSource__Sequence source_sequence = {sources, 6, 6};
  static bool constructed = false;
  if (!constructed) {
    sources[0] = *embodied_interfaces__srv__ParseInstruction_Event__get_individual_type_description_source(NULL),
    sources[1] = *builtin_interfaces__msg__Time__get_individual_type_description_source(NULL);
    sources[2] = *embodied_interfaces__msg__TaskSpec__get_individual_type_description_source(NULL);
    sources[3] = *embodied_interfaces__srv__ParseInstruction_Request__get_individual_type_description_source(NULL);
    sources[4] = *embodied_interfaces__srv__ParseInstruction_Response__get_individual_type_description_source(NULL);
    sources[5] = *service_msgs__msg__ServiceEventInfo__get_individual_type_description_source(NULL);
    constructed = true;
  }
  return &source_sequence;
}
