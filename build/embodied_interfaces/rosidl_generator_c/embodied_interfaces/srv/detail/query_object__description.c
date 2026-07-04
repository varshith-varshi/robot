// generated from rosidl_generator_c/resource/idl__description.c.em
// with input from embodied_interfaces:srv/QueryObject.idl
// generated code does not contain a copyright notice

#include "embodied_interfaces/srv/detail/query_object__functions.h"

ROSIDL_GENERATOR_C_PUBLIC_embodied_interfaces
const rosidl_type_hash_t *
embodied_interfaces__srv__QueryObject__get_type_hash(
  const rosidl_service_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_type_hash_t hash = {1, {
      0x39, 0xaf, 0xfb, 0x38, 0xe2, 0xe3, 0x2b, 0xff,
      0x0a, 0x42, 0x23, 0xcd, 0xc0, 0x82, 0xf5, 0xae,
      0xf1, 0x6b, 0xad, 0x22, 0x0f, 0x0d, 0x09, 0x02,
      0x14, 0xa6, 0x6e, 0x3a, 0x2d, 0x0a, 0x3c, 0x63,
    }};
  return &hash;
}

ROSIDL_GENERATOR_C_PUBLIC_embodied_interfaces
const rosidl_type_hash_t *
embodied_interfaces__srv__QueryObject_Request__get_type_hash(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_type_hash_t hash = {1, {
      0xb4, 0xee, 0x1b, 0x5f, 0x43, 0x7c, 0x79, 0xba,
      0xfc, 0x44, 0x19, 0xb4, 0xe6, 0x4f, 0x67, 0xae,
      0x6a, 0xd4, 0x36, 0x12, 0xe0, 0x11, 0xfa, 0x09,
      0x04, 0xe9, 0x3a, 0xf9, 0x9f, 0x50, 0x4a, 0x11,
    }};
  return &hash;
}

ROSIDL_GENERATOR_C_PUBLIC_embodied_interfaces
const rosidl_type_hash_t *
embodied_interfaces__srv__QueryObject_Response__get_type_hash(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_type_hash_t hash = {1, {
      0x39, 0x30, 0x70, 0xae, 0xdc, 0x9e, 0xb9, 0x1a,
      0xe8, 0x33, 0xfe, 0x29, 0xf3, 0x18, 0xf6, 0x2a,
      0xc2, 0xa7, 0xd0, 0x0a, 0xee, 0xb6, 0xcd, 0xf6,
      0xe6, 0xae, 0x50, 0x6d, 0x83, 0x4c, 0xf1, 0x06,
    }};
  return &hash;
}

ROSIDL_GENERATOR_C_PUBLIC_embodied_interfaces
const rosidl_type_hash_t *
embodied_interfaces__srv__QueryObject_Event__get_type_hash(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_type_hash_t hash = {1, {
      0x10, 0x48, 0x83, 0x70, 0x8b, 0x4f, 0x4f, 0x0f,
      0xfa, 0x51, 0x87, 0xf5, 0x34, 0x27, 0xf7, 0x4d,
      0x95, 0x5d, 0x18, 0x8b, 0x53, 0xa3, 0xf4, 0x82,
      0x3b, 0xb5, 0xc0, 0x25, 0xce, 0x5b, 0x79, 0xa3,
    }};
  return &hash;
}

#include <assert.h>
#include <string.h>

// Include directives for referenced types
#include "builtin_interfaces/msg/detail/time__functions.h"
#include "embodied_interfaces/msg/detail/detected_object__functions.h"
#include "geometry_msgs/msg/detail/point__functions.h"
#include "service_msgs/msg/detail/service_event_info__functions.h"

// Hashes for external referenced types
#ifndef NDEBUG
static const rosidl_type_hash_t builtin_interfaces__msg__Time__EXPECTED_HASH = {1, {
    0xb1, 0x06, 0x23, 0x5e, 0x25, 0xa4, 0xc5, 0xed,
    0x35, 0x09, 0x8a, 0xa0, 0xa6, 0x1a, 0x3e, 0xe9,
    0xc9, 0xb1, 0x8d, 0x19, 0x7f, 0x39, 0x8b, 0x0e,
    0x42, 0x06, 0xce, 0xa9, 0xac, 0xf9, 0xc1, 0x97,
  }};
static const rosidl_type_hash_t embodied_interfaces__msg__DetectedObject__EXPECTED_HASH = {1, {
    0x66, 0x94, 0xd7, 0x74, 0xd3, 0x68, 0x91, 0x3f,
    0x89, 0xfa, 0x1c, 0x5a, 0x3b, 0x5f, 0x62, 0x94,
    0x61, 0x7c, 0x60, 0x73, 0x1f, 0x04, 0xc8, 0xaa,
    0x0a, 0x1f, 0xdd, 0x46, 0x59, 0xac, 0xb8, 0x48,
  }};
static const rosidl_type_hash_t geometry_msgs__msg__Point__EXPECTED_HASH = {1, {
    0x69, 0x63, 0x08, 0x48, 0x42, 0xa9, 0xb0, 0x44,
    0x94, 0xd6, 0xb2, 0x94, 0x1d, 0x11, 0x44, 0x47,
    0x08, 0xd8, 0x92, 0xda, 0x2f, 0x4b, 0x09, 0x84,
    0x3b, 0x9c, 0x43, 0xf4, 0x2a, 0x7f, 0x68, 0x81,
  }};
static const rosidl_type_hash_t service_msgs__msg__ServiceEventInfo__EXPECTED_HASH = {1, {
    0x41, 0xbc, 0xbb, 0xe0, 0x7a, 0x75, 0xc9, 0xb5,
    0x2b, 0xc9, 0x6b, 0xfd, 0x5c, 0x24, 0xd7, 0xf0,
    0xfc, 0x0a, 0x08, 0xc0, 0xcb, 0x79, 0x21, 0xb3,
    0x37, 0x3c, 0x57, 0x32, 0x34, 0x5a, 0x6f, 0x45,
  }};
#endif

static char embodied_interfaces__srv__QueryObject__TYPE_NAME[] = "embodied_interfaces/srv/QueryObject";
static char builtin_interfaces__msg__Time__TYPE_NAME[] = "builtin_interfaces/msg/Time";
static char embodied_interfaces__msg__DetectedObject__TYPE_NAME[] = "embodied_interfaces/msg/DetectedObject";
static char embodied_interfaces__srv__QueryObject_Event__TYPE_NAME[] = "embodied_interfaces/srv/QueryObject_Event";
static char embodied_interfaces__srv__QueryObject_Request__TYPE_NAME[] = "embodied_interfaces/srv/QueryObject_Request";
static char embodied_interfaces__srv__QueryObject_Response__TYPE_NAME[] = "embodied_interfaces/srv/QueryObject_Response";
static char geometry_msgs__msg__Point__TYPE_NAME[] = "geometry_msgs/msg/Point";
static char service_msgs__msg__ServiceEventInfo__TYPE_NAME[] = "service_msgs/msg/ServiceEventInfo";

// Define type names, field names, and default values
static char embodied_interfaces__srv__QueryObject__FIELD_NAME__request_message[] = "request_message";
static char embodied_interfaces__srv__QueryObject__FIELD_NAME__response_message[] = "response_message";
static char embodied_interfaces__srv__QueryObject__FIELD_NAME__event_message[] = "event_message";

static rosidl_runtime_c__type_description__Field embodied_interfaces__srv__QueryObject__FIELDS[] = {
  {
    {embodied_interfaces__srv__QueryObject__FIELD_NAME__request_message, 15, 15},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE,
      0,
      0,
      {embodied_interfaces__srv__QueryObject_Request__TYPE_NAME, 43, 43},
    },
    {NULL, 0, 0},
  },
  {
    {embodied_interfaces__srv__QueryObject__FIELD_NAME__response_message, 16, 16},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE,
      0,
      0,
      {embodied_interfaces__srv__QueryObject_Response__TYPE_NAME, 44, 44},
    },
    {NULL, 0, 0},
  },
  {
    {embodied_interfaces__srv__QueryObject__FIELD_NAME__event_message, 13, 13},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE,
      0,
      0,
      {embodied_interfaces__srv__QueryObject_Event__TYPE_NAME, 41, 41},
    },
    {NULL, 0, 0},
  },
};

static rosidl_runtime_c__type_description__IndividualTypeDescription embodied_interfaces__srv__QueryObject__REFERENCED_TYPE_DESCRIPTIONS[] = {
  {
    {builtin_interfaces__msg__Time__TYPE_NAME, 27, 27},
    {NULL, 0, 0},
  },
  {
    {embodied_interfaces__msg__DetectedObject__TYPE_NAME, 38, 38},
    {NULL, 0, 0},
  },
  {
    {embodied_interfaces__srv__QueryObject_Event__TYPE_NAME, 41, 41},
    {NULL, 0, 0},
  },
  {
    {embodied_interfaces__srv__QueryObject_Request__TYPE_NAME, 43, 43},
    {NULL, 0, 0},
  },
  {
    {embodied_interfaces__srv__QueryObject_Response__TYPE_NAME, 44, 44},
    {NULL, 0, 0},
  },
  {
    {geometry_msgs__msg__Point__TYPE_NAME, 23, 23},
    {NULL, 0, 0},
  },
  {
    {service_msgs__msg__ServiceEventInfo__TYPE_NAME, 33, 33},
    {NULL, 0, 0},
  },
};

const rosidl_runtime_c__type_description__TypeDescription *
embodied_interfaces__srv__QueryObject__get_type_description(
  const rosidl_service_type_support_t * type_support)
{
  (void)type_support;
  static bool constructed = false;
  static const rosidl_runtime_c__type_description__TypeDescription description = {
    {
      {embodied_interfaces__srv__QueryObject__TYPE_NAME, 35, 35},
      {embodied_interfaces__srv__QueryObject__FIELDS, 3, 3},
    },
    {embodied_interfaces__srv__QueryObject__REFERENCED_TYPE_DESCRIPTIONS, 7, 7},
  };
  if (!constructed) {
    assert(0 == memcmp(&builtin_interfaces__msg__Time__EXPECTED_HASH, builtin_interfaces__msg__Time__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[0].fields = builtin_interfaces__msg__Time__get_type_description(NULL)->type_description.fields;
    assert(0 == memcmp(&embodied_interfaces__msg__DetectedObject__EXPECTED_HASH, embodied_interfaces__msg__DetectedObject__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[1].fields = embodied_interfaces__msg__DetectedObject__get_type_description(NULL)->type_description.fields;
    description.referenced_type_descriptions.data[2].fields = embodied_interfaces__srv__QueryObject_Event__get_type_description(NULL)->type_description.fields;
    description.referenced_type_descriptions.data[3].fields = embodied_interfaces__srv__QueryObject_Request__get_type_description(NULL)->type_description.fields;
    description.referenced_type_descriptions.data[4].fields = embodied_interfaces__srv__QueryObject_Response__get_type_description(NULL)->type_description.fields;
    assert(0 == memcmp(&geometry_msgs__msg__Point__EXPECTED_HASH, geometry_msgs__msg__Point__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[5].fields = geometry_msgs__msg__Point__get_type_description(NULL)->type_description.fields;
    assert(0 == memcmp(&service_msgs__msg__ServiceEventInfo__EXPECTED_HASH, service_msgs__msg__ServiceEventInfo__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[6].fields = service_msgs__msg__ServiceEventInfo__get_type_description(NULL)->type_description.fields;
    constructed = true;
  }
  return &description;
}
// Define type names, field names, and default values
static char embodied_interfaces__srv__QueryObject_Request__FIELD_NAME__target_class[] = "target_class";
static char embodied_interfaces__srv__QueryObject_Request__FIELD_NAME__attribute[] = "attribute";
static char embodied_interfaces__srv__QueryObject_Request__FIELD_NAME__max_age_sec[] = "max_age_sec";

static rosidl_runtime_c__type_description__Field embodied_interfaces__srv__QueryObject_Request__FIELDS[] = {
  {
    {embodied_interfaces__srv__QueryObject_Request__FIELD_NAME__target_class, 12, 12},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_STRING,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {embodied_interfaces__srv__QueryObject_Request__FIELD_NAME__attribute, 9, 9},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_STRING,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {embodied_interfaces__srv__QueryObject_Request__FIELD_NAME__max_age_sec, 11, 11},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
};

const rosidl_runtime_c__type_description__TypeDescription *
embodied_interfaces__srv__QueryObject_Request__get_type_description(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static bool constructed = false;
  static const rosidl_runtime_c__type_description__TypeDescription description = {
    {
      {embodied_interfaces__srv__QueryObject_Request__TYPE_NAME, 43, 43},
      {embodied_interfaces__srv__QueryObject_Request__FIELDS, 3, 3},
    },
    {NULL, 0, 0},
  };
  if (!constructed) {
    constructed = true;
  }
  return &description;
}
// Define type names, field names, and default values
static char embodied_interfaces__srv__QueryObject_Response__FIELD_NAME__found[] = "found";
static char embodied_interfaces__srv__QueryObject_Response__FIELD_NAME__match[] = "match";

static rosidl_runtime_c__type_description__Field embodied_interfaces__srv__QueryObject_Response__FIELDS[] = {
  {
    {embodied_interfaces__srv__QueryObject_Response__FIELD_NAME__found, 5, 5},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_BOOLEAN,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {embodied_interfaces__srv__QueryObject_Response__FIELD_NAME__match, 5, 5},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE,
      0,
      0,
      {embodied_interfaces__msg__DetectedObject__TYPE_NAME, 38, 38},
    },
    {NULL, 0, 0},
  },
};

static rosidl_runtime_c__type_description__IndividualTypeDescription embodied_interfaces__srv__QueryObject_Response__REFERENCED_TYPE_DESCRIPTIONS[] = {
  {
    {builtin_interfaces__msg__Time__TYPE_NAME, 27, 27},
    {NULL, 0, 0},
  },
  {
    {embodied_interfaces__msg__DetectedObject__TYPE_NAME, 38, 38},
    {NULL, 0, 0},
  },
  {
    {geometry_msgs__msg__Point__TYPE_NAME, 23, 23},
    {NULL, 0, 0},
  },
};

const rosidl_runtime_c__type_description__TypeDescription *
embodied_interfaces__srv__QueryObject_Response__get_type_description(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static bool constructed = false;
  static const rosidl_runtime_c__type_description__TypeDescription description = {
    {
      {embodied_interfaces__srv__QueryObject_Response__TYPE_NAME, 44, 44},
      {embodied_interfaces__srv__QueryObject_Response__FIELDS, 2, 2},
    },
    {embodied_interfaces__srv__QueryObject_Response__REFERENCED_TYPE_DESCRIPTIONS, 3, 3},
  };
  if (!constructed) {
    assert(0 == memcmp(&builtin_interfaces__msg__Time__EXPECTED_HASH, builtin_interfaces__msg__Time__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[0].fields = builtin_interfaces__msg__Time__get_type_description(NULL)->type_description.fields;
    assert(0 == memcmp(&embodied_interfaces__msg__DetectedObject__EXPECTED_HASH, embodied_interfaces__msg__DetectedObject__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[1].fields = embodied_interfaces__msg__DetectedObject__get_type_description(NULL)->type_description.fields;
    assert(0 == memcmp(&geometry_msgs__msg__Point__EXPECTED_HASH, geometry_msgs__msg__Point__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[2].fields = geometry_msgs__msg__Point__get_type_description(NULL)->type_description.fields;
    constructed = true;
  }
  return &description;
}
// Define type names, field names, and default values
static char embodied_interfaces__srv__QueryObject_Event__FIELD_NAME__info[] = "info";
static char embodied_interfaces__srv__QueryObject_Event__FIELD_NAME__request[] = "request";
static char embodied_interfaces__srv__QueryObject_Event__FIELD_NAME__response[] = "response";

static rosidl_runtime_c__type_description__Field embodied_interfaces__srv__QueryObject_Event__FIELDS[] = {
  {
    {embodied_interfaces__srv__QueryObject_Event__FIELD_NAME__info, 4, 4},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE,
      0,
      0,
      {service_msgs__msg__ServiceEventInfo__TYPE_NAME, 33, 33},
    },
    {NULL, 0, 0},
  },
  {
    {embodied_interfaces__srv__QueryObject_Event__FIELD_NAME__request, 7, 7},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE_BOUNDED_SEQUENCE,
      1,
      0,
      {embodied_interfaces__srv__QueryObject_Request__TYPE_NAME, 43, 43},
    },
    {NULL, 0, 0},
  },
  {
    {embodied_interfaces__srv__QueryObject_Event__FIELD_NAME__response, 8, 8},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE_BOUNDED_SEQUENCE,
      1,
      0,
      {embodied_interfaces__srv__QueryObject_Response__TYPE_NAME, 44, 44},
    },
    {NULL, 0, 0},
  },
};

static rosidl_runtime_c__type_description__IndividualTypeDescription embodied_interfaces__srv__QueryObject_Event__REFERENCED_TYPE_DESCRIPTIONS[] = {
  {
    {builtin_interfaces__msg__Time__TYPE_NAME, 27, 27},
    {NULL, 0, 0},
  },
  {
    {embodied_interfaces__msg__DetectedObject__TYPE_NAME, 38, 38},
    {NULL, 0, 0},
  },
  {
    {embodied_interfaces__srv__QueryObject_Request__TYPE_NAME, 43, 43},
    {NULL, 0, 0},
  },
  {
    {embodied_interfaces__srv__QueryObject_Response__TYPE_NAME, 44, 44},
    {NULL, 0, 0},
  },
  {
    {geometry_msgs__msg__Point__TYPE_NAME, 23, 23},
    {NULL, 0, 0},
  },
  {
    {service_msgs__msg__ServiceEventInfo__TYPE_NAME, 33, 33},
    {NULL, 0, 0},
  },
};

const rosidl_runtime_c__type_description__TypeDescription *
embodied_interfaces__srv__QueryObject_Event__get_type_description(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static bool constructed = false;
  static const rosidl_runtime_c__type_description__TypeDescription description = {
    {
      {embodied_interfaces__srv__QueryObject_Event__TYPE_NAME, 41, 41},
      {embodied_interfaces__srv__QueryObject_Event__FIELDS, 3, 3},
    },
    {embodied_interfaces__srv__QueryObject_Event__REFERENCED_TYPE_DESCRIPTIONS, 6, 6},
  };
  if (!constructed) {
    assert(0 == memcmp(&builtin_interfaces__msg__Time__EXPECTED_HASH, builtin_interfaces__msg__Time__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[0].fields = builtin_interfaces__msg__Time__get_type_description(NULL)->type_description.fields;
    assert(0 == memcmp(&embodied_interfaces__msg__DetectedObject__EXPECTED_HASH, embodied_interfaces__msg__DetectedObject__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[1].fields = embodied_interfaces__msg__DetectedObject__get_type_description(NULL)->type_description.fields;
    description.referenced_type_descriptions.data[2].fields = embodied_interfaces__srv__QueryObject_Request__get_type_description(NULL)->type_description.fields;
    description.referenced_type_descriptions.data[3].fields = embodied_interfaces__srv__QueryObject_Response__get_type_description(NULL)->type_description.fields;
    assert(0 == memcmp(&geometry_msgs__msg__Point__EXPECTED_HASH, geometry_msgs__msg__Point__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[4].fields = geometry_msgs__msg__Point__get_type_description(NULL)->type_description.fields;
    assert(0 == memcmp(&service_msgs__msg__ServiceEventInfo__EXPECTED_HASH, service_msgs__msg__ServiceEventInfo__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[5].fields = service_msgs__msg__ServiceEventInfo__get_type_description(NULL)->type_description.fields;
    constructed = true;
  }
  return &description;
}

static char toplevel_type_raw_source[] =
  "# \"Has the world model already localized something matching this class\n"
  "# (and, optionally, attribute)?\" -- lets task_executor_node skip SCAN\n"
  "# entirely if the target was already seen and fused into the map on a\n"
  "# previous pass, instead of only ever trusting the current instant's\n"
  "# perception like V1 did.\n"
  "\n"
  "string target_class\n"
  "string attribute            # \"\" to ignore attribute matching\n"
  "float32 max_age_sec          # reject matches staler than this; 0 = no limit\n"
  "---\n"
  "bool found\n"
  "embodied_interfaces/DetectedObject match";

static char srv_encoding[] = "srv";
static char implicit_encoding[] = "implicit";

// Define all individual source functions

const rosidl_runtime_c__type_description__TypeSource *
embodied_interfaces__srv__QueryObject__get_individual_type_description_source(
  const rosidl_service_type_support_t * type_support)
{
  (void)type_support;
  static const rosidl_runtime_c__type_description__TypeSource source = {
    {embodied_interfaces__srv__QueryObject__TYPE_NAME, 35, 35},
    {srv_encoding, 3, 3},
    {toplevel_type_raw_source, 522, 522},
  };
  return &source;
}

const rosidl_runtime_c__type_description__TypeSource *
embodied_interfaces__srv__QueryObject_Request__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static const rosidl_runtime_c__type_description__TypeSource source = {
    {embodied_interfaces__srv__QueryObject_Request__TYPE_NAME, 43, 43},
    {implicit_encoding, 8, 8},
    {NULL, 0, 0},
  };
  return &source;
}

const rosidl_runtime_c__type_description__TypeSource *
embodied_interfaces__srv__QueryObject_Response__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static const rosidl_runtime_c__type_description__TypeSource source = {
    {embodied_interfaces__srv__QueryObject_Response__TYPE_NAME, 44, 44},
    {implicit_encoding, 8, 8},
    {NULL, 0, 0},
  };
  return &source;
}

const rosidl_runtime_c__type_description__TypeSource *
embodied_interfaces__srv__QueryObject_Event__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static const rosidl_runtime_c__type_description__TypeSource source = {
    {embodied_interfaces__srv__QueryObject_Event__TYPE_NAME, 41, 41},
    {implicit_encoding, 8, 8},
    {NULL, 0, 0},
  };
  return &source;
}

const rosidl_runtime_c__type_description__TypeSource__Sequence *
embodied_interfaces__srv__QueryObject__get_type_description_sources(
  const rosidl_service_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_runtime_c__type_description__TypeSource sources[8];
  static const rosidl_runtime_c__type_description__TypeSource__Sequence source_sequence = {sources, 8, 8};
  static bool constructed = false;
  if (!constructed) {
    sources[0] = *embodied_interfaces__srv__QueryObject__get_individual_type_description_source(NULL),
    sources[1] = *builtin_interfaces__msg__Time__get_individual_type_description_source(NULL);
    sources[2] = *embodied_interfaces__msg__DetectedObject__get_individual_type_description_source(NULL);
    sources[3] = *embodied_interfaces__srv__QueryObject_Event__get_individual_type_description_source(NULL);
    sources[4] = *embodied_interfaces__srv__QueryObject_Request__get_individual_type_description_source(NULL);
    sources[5] = *embodied_interfaces__srv__QueryObject_Response__get_individual_type_description_source(NULL);
    sources[6] = *geometry_msgs__msg__Point__get_individual_type_description_source(NULL);
    sources[7] = *service_msgs__msg__ServiceEventInfo__get_individual_type_description_source(NULL);
    constructed = true;
  }
  return &source_sequence;
}

const rosidl_runtime_c__type_description__TypeSource__Sequence *
embodied_interfaces__srv__QueryObject_Request__get_type_description_sources(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_runtime_c__type_description__TypeSource sources[1];
  static const rosidl_runtime_c__type_description__TypeSource__Sequence source_sequence = {sources, 1, 1};
  static bool constructed = false;
  if (!constructed) {
    sources[0] = *embodied_interfaces__srv__QueryObject_Request__get_individual_type_description_source(NULL),
    constructed = true;
  }
  return &source_sequence;
}

const rosidl_runtime_c__type_description__TypeSource__Sequence *
embodied_interfaces__srv__QueryObject_Response__get_type_description_sources(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_runtime_c__type_description__TypeSource sources[4];
  static const rosidl_runtime_c__type_description__TypeSource__Sequence source_sequence = {sources, 4, 4};
  static bool constructed = false;
  if (!constructed) {
    sources[0] = *embodied_interfaces__srv__QueryObject_Response__get_individual_type_description_source(NULL),
    sources[1] = *builtin_interfaces__msg__Time__get_individual_type_description_source(NULL);
    sources[2] = *embodied_interfaces__msg__DetectedObject__get_individual_type_description_source(NULL);
    sources[3] = *geometry_msgs__msg__Point__get_individual_type_description_source(NULL);
    constructed = true;
  }
  return &source_sequence;
}

const rosidl_runtime_c__type_description__TypeSource__Sequence *
embodied_interfaces__srv__QueryObject_Event__get_type_description_sources(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_runtime_c__type_description__TypeSource sources[7];
  static const rosidl_runtime_c__type_description__TypeSource__Sequence source_sequence = {sources, 7, 7};
  static bool constructed = false;
  if (!constructed) {
    sources[0] = *embodied_interfaces__srv__QueryObject_Event__get_individual_type_description_source(NULL),
    sources[1] = *builtin_interfaces__msg__Time__get_individual_type_description_source(NULL);
    sources[2] = *embodied_interfaces__msg__DetectedObject__get_individual_type_description_source(NULL);
    sources[3] = *embodied_interfaces__srv__QueryObject_Request__get_individual_type_description_source(NULL);
    sources[4] = *embodied_interfaces__srv__QueryObject_Response__get_individual_type_description_source(NULL);
    sources[5] = *geometry_msgs__msg__Point__get_individual_type_description_source(NULL);
    sources[6] = *service_msgs__msg__ServiceEventInfo__get_individual_type_description_source(NULL);
    constructed = true;
  }
  return &source_sequence;
}
