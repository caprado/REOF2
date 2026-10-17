void func_006d3ff8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x006d3ff8: addiu $sp, $sp, -0x70
    *(uint64_t*)((sp) + 0x40) = s3;                             // 0x006d3ffc: sd $s3, 0x40($sp)
    *(uint64_t*)((sp) + 0x50) = s4;                             // 0x006d4000: sd $s4, 0x50($sp)
    s3 = a2;                                                    // 0x006d4004: move $s3, $a2
    *(uint64_t*)((sp) + 0x20) = s1;                             // 0x006d4008: sd $s1, 0x20($sp)
    *(uint64_t*)((sp) + 0x60) = ra;                             // 0x006d400c: sd $ra, 0x60($sp)
    s1 = a0;                                                    // 0x006d4010: move $s1, $a0
    *(uint64_t*)((sp) + 0x30) = s2;                             // 0x006d4014: sd $s2, 0x30($sp)
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006d4018: sd $s0, 0x10($sp)
    *(uint32_t*)(s3) = 0;                                       // 0x006d401c: sw $zero, 0($s3)
    v0 = *(int32_t*)(s1);                                       // 0x006d4020: lw $v0, 0($s1)
    s0 = *(int32_t*)((v0) + 4);                                 // 0x006d4024: lw $s0, 4($v0)
    v1 = (s0 < 2) ? 1 : 0;                                      // 0x006d4028: slti $v1, $s0, 2
    if (v1 != 0) goto label_0x6d4148;                           // 0x006d402c: bnez $v1, 0x6d4148
    s4 = a1;                                                    // 0x006d4030: move $s4, $a1
    v0 = *(int32_t*)((s1) + 8);                                 // 0x006d4034: lw $v0, 8($s1)
    if (v0 == s0) goto label_0x6d404c;                          // 0x006d4038: beq $v0, $s0, 0x6d404c
    a0 = 6;                                                     // 0x006d403c: addiu $a0, $zero, 6
    a1 = 0x6f;                                                  // 0x006d4040: addiu $a1, $zero, 0x6f
    goto label_0x6d409c;                                        // 0x006d4044: b 0x6d409c
    a2 = 0x79;                                                  // 0x006d4048: addiu $a2, $zero, 0x79
label_0x6d404c:
    s2 = s1 + 0x4c;                                             // 0x006d404c: addiu $s2, $s1, 0x4c
    a0 = s1;                                                    // 0x006d4050: move $a0, $s1
    a1 = s2;                                                    // 0x006d4054: move $a1, $s2
    a2 = sp;                                                    // 0x006d4058: move $a2, $sp
    a3 = s2;                                                    // 0x006d405c: move $a3, $s2
    func_006d3db0();  // 6d3db0                                 // 0x006d4060: jal 0x6d3db0
    t0 = 0;                                                     // 0x006d4064: move $t0, $zero
    v0 = *(int32_t*)(sp);                                       // 0x006d4068: lw $v0, 0($sp)
    if (v0 != s0) goto label_0x6d414c;                          // 0x006d406c: bne $v0, $s0, 0x6d414c
    v0 = 0;                                                     // 0x006d4070: move $v0, $zero
    v0 = s0 + -1;                                               // 0x006d4074: addiu $v0, $s0, -1
    a1 = s2 + v0;                                               // 0x006d4078: addu $a1, $s2, $v0
    v1 = *(uint8_t*)(a1);                                       // 0x006d407c: lbu $v1, 0($a1)
    a0 = v1;                                                    // 0x006d4080: move $a0, $v1
    v0 = (s0 < a0) ? 1 : 0;                                     // 0x006d4084: slt $v0, $s0, $a0
    if (v0 == 0) goto label_0x6d40b0;                           // 0x006d4088: beqz $v0, 0x6d40b0
    *(uint32_t*)(sp) = v1;                                      // 0x006d408c: sw $v1, 0($sp)
    a0 = 6;                                                     // 0x006d4090: addiu $a0, $zero, 6
    a1 = 0x6f;                                                  // 0x006d4094: addiu $a1, $zero, 0x6f
    a2 = 0x74;                                                  // 0x006d4098: addiu $a2, $zero, 0x74
label_0x6d409c:
    a3 = 0;                                                     // 0x006d409c: move $a3, $zero
    func_006d3230();  // 6d3230                                 // 0x006d40a0: jal 0x6d3230
    t0 = 0;                                                     // 0x006d40a4: move $t0, $zero
    goto label_0x6d414c;                                        // 0x006d40a8: b 0x6d414c
    v0 = 0;                                                     // 0x006d40ac: move $v0, $zero
label_0x6d40b0:
    if (a0 == 0) goto label_0x6d40d8;                           // 0x006d40b0: beqz $a0, 0x6d40d8
    a2 = 0;                                                     // 0x006d40b4: move $a2, $zero
    v1 = a1;                                                    // 0x006d40b8: move $v1, $a1
    a1 = a0;                                                    // 0x006d40bc: move $a1, $a0
label_0x6d40c0:
    v0 = *(uint8_t*)(v1);                                       // 0x006d40c0: lbu $v0, 0($v1)
    if (v0 != a1) goto label_0x6d4128;                          // 0x006d40c4: bne $v0, $a1, 0x6d4128
    a2 = a2 + 1;                                                // 0x006d40c8: addiu $a2, $a2, 1
    v0 = (a2 < v0) ? 1 : 0;                                     // 0x006d40cc: slt $v0, $a2, $v0
    if (v0 != 0) goto label_0x6d40c0;                           // 0x006d40d0: bnez $v0, 0x6d40c0
    v1 = v1 + -1;                                               // 0x006d40d4: addiu $v1, $v1, -1
label_0x6d40d8:
    v1 = *(int32_t*)(s1);                                       // 0x006d40d8: lw $v1, 0($s1)
    a2 = 0;                                                     // 0x006d40dc: move $a2, $zero
    v0 = *(int32_t*)((v1) + 4);                                 // 0x006d40e0: lw $v0, 4($v1)
    v0 = v0 - a0;                                               // 0x006d40e4: subu $v0, $v0, $a0
    t0 = v0;                                                    // 0x006d40e8: move $t0, $v0
    if (t0 <= 0) goto label_0x6d4120;                           // 0x006d40ec: blez $t0, 0x6d4120
    *(uint32_t*)(sp) = v0;                                      // 0x006d40f0: sw $v0, 0($sp)
    a1 = s2;                                                    // 0x006d40f4: move $a1, $s2
    t1 = t0;                                                    // 0x006d40f8: move $t1, $t0
    /* nop */                                                   // 0x006d40fc: nop 
label_0x6d4100:
    v0 = a1 + a2;                                               // 0x006d4100: addu $v0, $a1, $a2
    a0 = s4 + a2;                                               // 0x006d4104: addu $a0, $s4, $a2
    v1 = *(uint8_t*)(v0);                                       // 0x006d4108: lbu $v1, 0($v0)
    a2 = a2 + 1;                                                // 0x006d410c: addiu $a2, $a2, 1
    v0 = (a2 < t1) ? 1 : 0;                                     // 0x006d4110: slt $v0, $a2, $t1
    *(uint8_t*)(a0) = v1;                                       // 0x006d4114: sb $v1, 0($a0)
    if (v0 != 0) goto label_0x6d4100;                           // 0x006d4118: bnez $v0, 0x6d4100
    /* nop */                                                   // 0x006d411c: nop 
label_0x6d4120:
    goto label_0x6d4148;                                        // 0x006d4120: b 0x6d4148
    *(uint32_t*)(s3) = t0;                                      // 0x006d4124: sw $t0, 0($s3)
label_0x6d4128:
    a0 = 6;                                                     // 0x006d4128: addiu $a0, $zero, 6
    a1 = 0x6f;                                                  // 0x006d412c: addiu $a1, $zero, 0x6f
    a2 = 0x74;                                                  // 0x006d4130: addiu $a2, $zero, 0x74
    a3 = 0;                                                     // 0x006d4134: move $a3, $zero
    func_006d3230();  // 6d3230                                 // 0x006d4138: jal 0x6d3230
    t0 = 0;                                                     // 0x006d413c: move $t0, $zero
    goto label_0x6d414c;                                        // 0x006d4140: b 0x6d414c
    v0 = 0;                                                     // 0x006d4144: move $v0, $zero
label_0x6d4148:
    v0 = 1;                                                     // 0x006d4148: addiu $v0, $zero, 1
label_0x6d414c:
    ra = *(int64_t*)((sp) + 0x60);                              // 0x006d414c: ld $ra, 0x60($sp)
    s4 = *(int64_t*)((sp) + 0x50);                              // 0x006d4150: ld $s4, 0x50($sp)
    s3 = *(int64_t*)((sp) + 0x40);                              // 0x006d4154: ld $s3, 0x40($sp)
    s2 = *(int64_t*)((sp) + 0x30);                              // 0x006d4158: ld $s2, 0x30($sp)
    s1 = *(int64_t*)((sp) + 0x20);                              // 0x006d415c: ld $s1, 0x20($sp)
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006d4160: ld $s0, 0x10($sp)
    return;                                                     // 0x006d4164: jr $ra
    sp = sp + 0x70;                                             // 0x006d4168: addiu $sp, $sp, 0x70
}