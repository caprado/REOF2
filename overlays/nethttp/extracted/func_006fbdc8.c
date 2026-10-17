void func_006fbdc8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x006fbdc8: addiu $sp, $sp, -0x60
    *(uint64_t*)((sp) + 0x40) = s4;                             // 0x006fbdcc: sd $s4, 0x40($sp)
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006fbdd0: sd $s1, 0x10($sp)
    s4 = 1;                                                     // 0x006fbdd4: addiu $s4, $zero, 1
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x006fbdd8: sd $ra, 0x50($sp)
    s1 = a0;                                                    // 0x006fbddc: move $s1, $a0
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006fbde0: sd $s3, 0x30($sp)
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006fbde4: sd $s2, 0x20($sp)
    if (a1 != 0) goto label_0x6fbdf8;                           // 0x006fbde8: bnez $a1, 0x6fbdf8
    *(uint64_t*)(sp) = s0;                                      // 0x006fbdec: sd $s0, 0($sp)
    goto label_0x6fbebc;                                        // 0x006fbdf0: b 0x6fbebc
    v0 = 0;                                                     // 0x006fbdf4: move $v0, $zero
label_0x6fbdf8:
    func_006def58();  // 6def58                                 // 0x006fbdf8: jal 0x6def58
    a0 = 8;                                                     // 0x006fbdfc: addiu $a0, $zero, 8
    s0 = v0;                                                    // 0x006fbe00: move $s0, $v0
    if (s0 != 0) goto label_0x6fbe2c;                           // 0x006fbe04: bnez $s0, 0x6fbe2c
    v0 = 0x71 << 16;                                            // 0x006fbe08: lui $v0, 0x71
    a0 = 0xb;                                                   // 0x006fbe0c: addiu $a0, $zero, 0xb
    a1 = 0xe9;                                                  // 0x006fbe10: addiu $a1, $zero, 0xe9
    a2 = 0x21;                                                  // 0x006fbe14: addiu $a2, $zero, 0x21
    a3 = 0;                                                     // 0x006fbe18: move $a3, $zero
    func_006d3230();  // 6d3230                                 // 0x006fbe1c: jal 0x6d3230
    t0 = 0;                                                     // 0x006fbe20: move $t0, $zero
    goto label_0x6fbebc;                                        // 0x006fbe24: b 0x6fbebc
    v0 = 0;                                                     // 0x006fbe28: move $v0, $zero
label_0x6fbe2c:
    a0 = 9;                                                     // 0x006fbe2c: addiu $a0, $zero, 9
    s3 = 0x0070e988;  // v0 + -0x1678                           // 0x006fbe30: addiu $s3, $v0, -0x1678
    a1 = 0xb;                                                   // 0x006fbe34: addiu $a1, $zero, 0xb
    a2 = s3;                                                    // 0x006fbe38: move $a2, $s3
    func_006dec68();  // 6dec68                                 // 0x006fbe3c: jal 0x6dec68
    a3 = 0x71;                                                  // 0x006fbe40: addiu $a3, $zero, 0x71
    func_006fbb40();  // 6fbb40                                 // 0x006fbe44: jal 0x6fbb40
    a0 = s0;                                                    // 0x006fbe48: move $a0, $s0
    a0 = *(int32_t*)((s1) + 4);                                 // 0x006fbe4c: lw $a0, 4($s1)
    func_006d6080();  // 6d6080                                 // 0x006fbe50: jal 0x6d6080
    a1 = s0;                                                    // 0x006fbe54: move $a1, $s0
    s2 = v0;                                                    // 0x006fbe58: move $s2, $v0
    if (s2 == 0) goto label_0x6fbea4;                           // 0x006fbe5c: beqz $s2, 0x6fbea4
    a1 = s0;                                                    // 0x006fbe60: move $a1, $s0
    a0 = *(int32_t*)((s1) + 4);                                 // 0x006fbe64: lw $a0, 4($s1)
    func_006d6170();  // 6d6170                                 // 0x006fbe68: jal 0x6d6170
    s4 = 0;                                                     // 0x006fbe6c: move $s4, $zero
    func_006fbb60();  // 6fbb60                                 // 0x006fbe70: jal 0x6fbb60
    a0 = s0;                                                    // 0x006fbe74: move $a0, $s0
    func_006defa8();  // 6defa8                                 // 0x006fbe78: jal 0x6defa8
    a0 = s0;                                                    // 0x006fbe7c: move $a0, $s0
    a0 = *(int32_t*)((s1) + 4);                                 // 0x006fbe80: lw $a0, 4($s1)
    func_006d6080();  // 6d6080                                 // 0x006fbe84: jal 0x6d6080
    a1 = s2;                                                    // 0x006fbe88: move $a1, $s2
    a0 = 0xb;                                                   // 0x006fbe8c: addiu $a0, $zero, 0xb
    a1 = 0xe9;                                                  // 0x006fbe90: addiu $a1, $zero, 0xe9
    a2 = 0x9b;                                                  // 0x006fbe94: addiu $a2, $zero, 0x9b
    a3 = 0;                                                     // 0x006fbe98: move $a3, $zero
    func_006d3230();  // 6d3230                                 // 0x006fbe9c: jal 0x6d3230
    t0 = 0;                                                     // 0x006fbea0: move $t0, $zero
label_0x6fbea4:
    a2 = s3;                                                    // 0x006fbea4: move $a2, $s3
    a0 = 0xa;                                                   // 0x006fbea8: addiu $a0, $zero, 0xa
    a1 = 0xb;                                                   // 0x006fbeac: addiu $a1, $zero, 0xb
    func_006dec68();  // 6dec68                                 // 0x006fbeb0: jal 0x6dec68
    a3 = 0x80;                                                  // 0x006fbeb4: addiu $a3, $zero, 0x80
    v0 = s4;                                                    // 0x006fbeb8: move $v0, $s4
label_0x6fbebc:
    ra = *(int64_t*)((sp) + 0x50);                              // 0x006fbebc: ld $ra, 0x50($sp)
    s4 = *(int64_t*)((sp) + 0x40);                              // 0x006fbec0: ld $s4, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006fbec4: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006fbec8: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006fbecc: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006fbed0: ld $s0, 0($sp)
    return;                                                     // 0x006fbed4: jr $ra
    sp = sp + 0x60;                                             // 0x006fbed8: addiu $sp, $sp, 0x60
}