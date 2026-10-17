void func_007d3060() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x007d3060: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x007d3064: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x007d3068: sq $s0, 0($sp)
    v1 = *(int32_t*)(a0);                                       // 0x007d306c: lw $v1, 0($a0)
    if (v1 == 0) goto label_0x7d318c;                           // 0x007d3070: beqz $v1, 0x7d318c
    /* nop */                                                   // 0x007d3074: nop 
    a2 = *(uint8_t*)((a0) + 0xb);                               // 0x007d3078: lbu $a2, 0xb($a0)
    a3 = 4;                                                     // 0x007d307c: addiu $a3, $zero, 4
    if (a2 == a3) goto label_0x7d315c;                          // 0x007d3080: beq $a2, $a3, 0x7d315c
    v1 = 3;                                                     // 0x007d3084: addiu $v1, $zero, 3
    if (a2 == v1) goto label_0x7d314c;                          // 0x007d3088: beq $a2, $v1, 0x7d314c
    /* nop */                                                   // 0x007d308c: nop 
    v1 = 2;                                                     // 0x007d3090: addiu $v1, $zero, 2
    if (a2 == v1) goto label_0x7d3130;                          // 0x007d3094: beq $a2, $v1, 0x7d3130
    at = 0x49 << 16;                                            // 0x007d3098: lui $at, 0x49
    t0 = 1;                                                     // 0x007d309c: addiu $t0, $zero, 1
    if (a2 == t0) goto label_0x7d30d4;                          // 0x007d30a0: beq $a2, $t0, 0x7d30d4
    at = 0x80 << 16;                                            // 0x007d30a4: lui $at, 0x80
    if (a2 == 0) goto label_0x7d30b8;                           // 0x007d30a8: beqz $a2, 0x7d30b8
    at = 0x80 << 16;                                            // 0x007d30ac: lui $at, 0x80
    goto label_0x7d3190;                                        // 0x007d30b0: b 0x7d3190
    ra = *(int64_t*)((sp) + 0x10);                              // 0x007d30b4: ld $ra, 0x10($sp)
label_0x7d30b8:
    v1 = g_008054c5;  // Global at 0x008054c5                   // 0x007d30b8: lb $v1, 0x54c5($at)
    if (v1 == 0) goto label_0x7d318c;                           // 0x007d30bc: beqz $v1, 0x7d318c
    a2 = 0;                                                     // 0x007d30c0: move $a2, $zero
    func_007d3d80();  // 7d3d80                                 // 0x007d30c4: jal 0x7d3d80
    /* nop */                                                   // 0x007d30c8: nop 
    goto label_0x7d318c;                                        // 0x007d30cc: b 0x7d318c
    /* nop */                                                   // 0x007d30d0: nop 
label_0x7d30d4:
    v1 = g_008054c5;  // Global at 0x008054c5                   // 0x007d30d4: lb $v1, 0x54c5($at)
    if (v1 == 0) goto label_0x7d318c;                           // 0x007d30d8: beqz $v1, 0x7d318c
    /* nop */                                                   // 0x007d30dc: nop 
    at = 0x80 << 16;                                            // 0x007d30e0: lui $at, 0x80
    v0 = 0xa;                                                   // 0x007d30e4: addiu $v0, $zero, 0xa
    s0 = g_008054c8;  // Global at 0x008054c8                   // 0x007d30e8: lw $s0, 0x54c8($at)
    a2 = 0;                                                     // 0x007d30ec: move $a2, $zero
    *(uint8_t*)((sp) + 0x21) = v0;                              // 0x007d30f0: sb $v0, 0x21($sp)
    *(uint8_t*)((sp) + 0x28) = a1;                              // 0x007d30f4: sb $a1, 0x28($sp)
    *(uint8_t*)((sp) + 0x20) = t0;                              // 0x007d30f8: sb $t0, 0x20($sp)
    a1 = sp + 0x20;                                             // 0x007d30fc: addiu $a1, $sp, 0x20
    *(uint8_t*)((sp) + 0x23) = t0;                              // 0x007d3100: sb $t0, 0x23($sp)
    *(uint8_t*)((sp) + 0x22) = 0;                               // 0x007d3104: sb $zero, 0x22($sp)
    v0 = s0 + 6;                                                // 0x007d3108: addiu $v0, $s0, 6
    at = 0x80 << 16;                                            // 0x007d310c: lui $at, 0x80
    *(uint32_t*)((sp) + 0x24) = v0;                             // 0x007d3110: sw $v0, 0x24($sp)
    v0 = *(int32_t*)((a0) + 4);                                 // 0x007d3114: lw $v0, 4($a0)
    g_008054c8 = v0;  // Global at 0x008054c8                   // 0x007d3118: sw $v0, 0x54c8($at)
    func_007d2940();  // 7d2940                                 // 0x007d311c: jal 0x7d2940
    a0 = 7;                                                     // 0x007d3120: addiu $a0, $zero, 7
    at = 0x80 << 16;                                            // 0x007d3124: lui $at, 0x80
    goto label_0x7d318c;                                        // 0x007d3128: b 0x7d318c
    g_008054c8 = s0;  // Global at 0x008054c8                   // 0x007d312c: sw $s0, 0x54c8($at)
label_0x7d3130:
    v1 = g_004912bd;  // Global at 0x004912bd                   // 0x007d3130: lbu $v1, 0x12bd($at)
    if (a1 == v1) goto label_0x7d318c;                          // 0x007d3134: beq $a1, $v1, 0x7d318c
    a0 = a1;                                                    // 0x007d3138: move $a0, $a1
    func_007d3f60();  // 7d3f60                                 // 0x007d313c: jal 0x7d3f60
    /* nop */                                                   // 0x007d3140: nop 
    goto label_0x7d318c;                                        // 0x007d3144: b 0x7d318c
    /* nop */                                                   // 0x007d3148: nop 
label_0x7d314c:
    func_0065ccd0();  // 65ccd0                                 // 0x007d314c: jal 0x65ccd0
    a0 = a0 + 8;                                                // 0x007d3150: addiu $a0, $a0, 8
    goto label_0x7d318c;                                        // 0x007d3154: b 0x7d318c
    /* nop */                                                   // 0x007d3158: nop 
label_0x7d315c:
    a1 = *(uint8_t*)((a0) + 0xc);                               // 0x007d315c: lbu $a1, 0xc($a0)
    v1 = 2;                                                     // 0x007d3160: addiu $v1, $zero, 2
    if (a1 == v1) goto label_0x7d3184;                          // 0x007d3164: beq $a1, $v1, 0x7d3184
    v1 = 1;                                                     // 0x007d3168: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x7d318c;                          // 0x007d316c: beq $a1, $v1, 0x7d318c
    /* nop */                                                   // 0x007d3170: nop 
    if (a1 == 0) goto label_0x7d318c;                           // 0x007d3174: beqz $a1, 0x7d318c
    /* nop */                                                   // 0x007d3178: nop 
    goto label_0x7d318c;                                        // 0x007d317c: b 0x7d318c
    /* nop */                                                   // 0x007d3180: nop 
label_0x7d3184:
    func_007d3900();  // 7d3900                                 // 0x007d3184: jal 0x7d3900
    a0 = a0 + 8;                                                // 0x007d3188: addiu $a0, $a0, 8
label_0x7d318c:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x007d318c: ld $ra, 0x10($sp)
label_0x7d3190:
    s0 = *(vec128_t*)(sp);                                      // 0x007d3190: lq $s0, 0($sp)
    return;                                                     // 0x007d3194: jr $ra
    sp = sp + 0x30;                                             // 0x007d3198: addiu $sp, $sp, 0x30
}