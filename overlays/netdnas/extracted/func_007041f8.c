void func_007041f8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x007041f8: addiu $sp, $sp, -0x30
    v0 = 0x74 << 16;                                            // 0x007041fc: lui $v0, 0x74
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x00704200: sd $s0, 0x10($sp)
    s0 = a1;                                                    // 0x00704204: move $s0, $a1
    *(uint64_t*)((sp) + 0x18) = s1;                             // 0x00704208: sd $s1, 0x18($sp)
    s1 = a2;                                                    // 0x0070420c: move $s1, $a2
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x00704210: sd $s2, 0x20($sp)
    s2 = a0;                                                    // 0x00704214: move $s2, $a0
    a1 = sp;                                                    // 0x00704218: move $a1, $sp
    a2 = 0x00745328;  // v0 + 0x5328                            // 0x0070421c: addiu $a2, $v0, 0x5328
    *(uint64_t*)((sp) + 0x28) = ra;                             // 0x00704220: sd $ra, 0x28($sp)
    func_0070b508();  // 70b508                                 // 0x00704224: jal 0x70b508
    a0 = s0;                                                    // 0x00704228: move $a0, $s0
    a2 = 0x74 << 16;                                            // 0x0070422c: lui $a2, 0x74
    a2 = 0x00745338;  // a2 + 0x5338                            // 0x00704230: addiu $a2, $a2, 0x5338
    a0 = s0;                                                    // 0x00704234: move $a0, $s0
    if (v0 == 0) goto label_0x7042b4;                           // 0x00704238: beqz $v0, 0x7042b4
    a1 = sp + 4;                                                // 0x0070423c: addiu $a1, $sp, 4
    func_0070b508();  // 70b508                                 // 0x00704240: jal 0x70b508
    /* nop */                                                   // 0x00704244: nop 
    if (v0 != 0) goto label_0x7042b4;                           // 0x00704248: bnez $v0, 0x7042b4
    v0 = 0x203;                                                 // 0x0070424c: addiu $v0, $zero, 0x203
    a0 = s0;                                                    // 0x00704250: move $a0, $s0
    a1 = sp + 8;                                                // 0x00704254: addiu $a1, $sp, 8
    func_0070b838();  // 70b838                                 // 0x00704258: jal 0x70b838
    a2 = 8;                                                     // 0x0070425c: addiu $a2, $zero, 8
    if (v0 != 0) goto label_0x7042b4;                           // 0x00704260: bnez $v0, 0x7042b4
    a0 = s0;                                                    // 0x00704264: move $a0, $s0
    v0 = *(int32_t*)((s1) + 4);                                 // 0x00704268: lw $v0, 4($s1)
    v1 = *(int32_t*)((sp) + 8);                                 // 0x0070426c: lw $v1, 8($sp)
    *(uint32_t*)((v1) + 4) = v0;                                // 0x00704270: sw $v0, 4($v1)
    a1 = *(int32_t*)((sp) + 4);                                 // 0x00704274: lw $a1, 4($sp)
    v0 = *(int32_t*)((sp) + 8);                                 // 0x00704278: lw $v0, 8($sp)
    *(uint32_t*)(a1) = v0;                                      // 0x0070427c: sw $v0, 0($a1)
    a1 = *(int32_t*)((sp) + 8);                                 // 0x00704280: lw $a1, 8($sp)
    a2 = *(int32_t*)(s1);                                       // 0x00704284: lw $a2, 0($s1)
    func_0070b8b0();  // 70b8b0                                 // 0x00704288: jal 0x70b8b0
    a3 = *(int32_t*)((a1) + 4);                                 // 0x0070428c: lw $a3, 4($a1)
    a0 = s0;                                                    // 0x00704290: move $a0, $s0
    if (v0 != 0) goto label_0x7042b4;                           // 0x00704294: bnez $v0, 0x7042b4
    a1 = s2;                                                    // 0x00704298: move $a1, $s2
    v0 = *(int32_t*)((s0) + 0x2c);                              // 0x0070429c: lw $v0, 0x2c($s0)
    v1 = -5;                                                    // 0x007042a0: addiu $v1, $zero, -5
    a2 = *(int32_t*)((sp) + 8);                                 // 0x007042a4: lw $a2, 8($sp)
    v0 = v0 & v1;                                               // 0x007042a8: and $v0, $v0, $v1
    func_0070b470();  // 70b470                                 // 0x007042ac: jal 0x70b470
    *(uint32_t*)((s0) + 0x2c) = v0;                             // 0x007042b0: sw $v0, 0x2c($s0)
label_0x7042b4:
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x007042b4: ld $s0, 0x10($sp)
    s1 = *(int64_t*)((sp) + 0x18);                              // 0x007042b8: ld $s1, 0x18($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x007042bc: ld $s2, 0x20($sp)
    ra = *(int64_t*)((sp) + 0x28);                              // 0x007042c0: ld $ra, 0x28($sp)
    return;                                                     // 0x007042c4: jr $ra
    sp = sp + 0x30;                                             // 0x007042c8: addiu $sp, $sp, 0x30
}