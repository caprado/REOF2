void func_006fbca8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x006fbca8: addiu $sp, $sp, -0x60
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006fbcac: sd $s3, 0x30($sp)
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006fbcb0: sd $s2, 0x20($sp)
    s3 = 1;                                                     // 0x006fbcb4: addiu $s3, $zero, 1
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006fbcb8: sd $s1, 0x10($sp)
    s2 = a0;                                                    // 0x006fbcbc: move $s2, $a0
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x006fbcc0: sd $ra, 0x50($sp)
    s1 = a1;                                                    // 0x006fbcc4: move $s1, $a1
    *(uint64_t*)((sp) + 0x40) = s4;                             // 0x006fbcc8: sd $s4, 0x40($sp)
    if (s1 != 0) goto label_0x6fbcdc;                           // 0x006fbccc: bnez $s1, 0x6fbcdc
    *(uint64_t*)(sp) = s0;                                      // 0x006fbcd0: sd $s0, 0($sp)
    goto label_0x6fbda8;                                        // 0x006fbcd4: b 0x6fbda8
    v0 = 0;                                                     // 0x006fbcd8: move $v0, $zero
label_0x6fbcdc:
    func_006def58();  // 6def58                                 // 0x006fbcdc: jal 0x6def58
    a0 = 8;                                                     // 0x006fbce0: addiu $a0, $zero, 8
    s0 = v0;                                                    // 0x006fbce4: move $s0, $v0
    if (s0 != 0) goto label_0x6fbd10;                           // 0x006fbce8: bnez $s0, 0x6fbd10
    v0 = 0x71 << 16;                                            // 0x006fbcec: lui $v0, 0x71
    a0 = 0xb;                                                   // 0x006fbcf0: addiu $a0, $zero, 0xb
    a1 = 0xe8;                                                  // 0x006fbcf4: addiu $a1, $zero, 0xe8
    a2 = 0x21;                                                  // 0x006fbcf8: addiu $a2, $zero, 0x21
    a3 = 0;                                                     // 0x006fbcfc: move $a3, $zero
    func_006d3230();  // 6d3230                                 // 0x006fbd00: jal 0x6d3230
    t0 = 0;                                                     // 0x006fbd04: move $t0, $zero
    goto label_0x6fbda8;                                        // 0x006fbd08: b 0x6fbda8
    v0 = 0;                                                     // 0x006fbd0c: move $v0, $zero
label_0x6fbd10:
    *(uint32_t*)((s0) + 4) = s1;                                // 0x006fbd10: sw $s1, 4($s0)
    s4 = 0x0070e958;  // v0 + -0x16a8                           // 0x006fbd14: addiu $s4, $v0, -0x16a8
    *(uint32_t*)(s0) = s3;                                      // 0x006fbd18: sw $s3, 0($s0)
    a0 = 9;                                                     // 0x006fbd1c: addiu $a0, $zero, 9
    a1 = 0xb;                                                   // 0x006fbd20: addiu $a1, $zero, 0xb
    a2 = s4;                                                    // 0x006fbd24: move $a2, $s4
    func_006dec68();  // 6dec68                                 // 0x006fbd28: jal 0x6dec68
    a3 = 0x48;                                                  // 0x006fbd2c: addiu $a3, $zero, 0x48
    func_006fbb40();  // 6fbb40                                 // 0x006fbd30: jal 0x6fbb40
    a0 = s0;                                                    // 0x006fbd34: move $a0, $s0
    a0 = *(int32_t*)((s2) + 4);                                 // 0x006fbd38: lw $a0, 4($s2)
    func_006d6080();  // 6d6080                                 // 0x006fbd3c: jal 0x6d6080
    a1 = s0;                                                    // 0x006fbd40: move $a1, $s0
    s1 = v0;                                                    // 0x006fbd44: move $s1, $v0
    if (s1 == 0) goto label_0x6fbd90;                           // 0x006fbd48: beqz $s1, 0x6fbd90
    a1 = s0;                                                    // 0x006fbd4c: move $a1, $s0
    a0 = *(int32_t*)((s2) + 4);                                 // 0x006fbd50: lw $a0, 4($s2)
    func_006d6170();  // 6d6170                                 // 0x006fbd54: jal 0x6d6170
    s3 = 0;                                                     // 0x006fbd58: move $s3, $zero
    func_006fbb60();  // 6fbb60                                 // 0x006fbd5c: jal 0x6fbb60
    a0 = s0;                                                    // 0x006fbd60: move $a0, $s0
    func_006defa8();  // 6defa8                                 // 0x006fbd64: jal 0x6defa8
    a0 = s0;                                                    // 0x006fbd68: move $a0, $s0
    a0 = *(int32_t*)((s2) + 4);                                 // 0x006fbd6c: lw $a0, 4($s2)
    func_006d6080();  // 6d6080                                 // 0x006fbd70: jal 0x6d6080
    a1 = s1;                                                    // 0x006fbd74: move $a1, $s1
    a0 = 0xb;                                                   // 0x006fbd78: addiu $a0, $zero, 0xb
    a1 = 0xe8;                                                  // 0x006fbd7c: addiu $a1, $zero, 0xe8
    a2 = 0x9b;                                                  // 0x006fbd80: addiu $a2, $zero, 0x9b
    a3 = 0;                                                     // 0x006fbd84: move $a3, $zero
    func_006d3230();  // 6d3230                                 // 0x006fbd88: jal 0x6d3230
    t0 = 0;                                                     // 0x006fbd8c: move $t0, $zero
label_0x6fbd90:
    a2 = s4;                                                    // 0x006fbd90: move $a2, $s4
    a0 = 0xa;                                                   // 0x006fbd94: addiu $a0, $zero, 0xa
    a1 = 0xb;                                                   // 0x006fbd98: addiu $a1, $zero, 0xb
    func_006dec68();  // 6dec68                                 // 0x006fbd9c: jal 0x6dec68
    a3 = 0x57;                                                  // 0x006fbda0: addiu $a3, $zero, 0x57
    v0 = s3;                                                    // 0x006fbda4: move $v0, $s3
label_0x6fbda8:
    ra = *(int64_t*)((sp) + 0x50);                              // 0x006fbda8: ld $ra, 0x50($sp)
    s4 = *(int64_t*)((sp) + 0x40);                              // 0x006fbdac: ld $s4, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006fbdb0: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006fbdb4: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006fbdb8: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006fbdbc: ld $s0, 0($sp)
    return;                                                     // 0x006fbdc0: jr $ra
    sp = sp + 0x60;                                             // 0x006fbdc4: addiu $sp, $sp, 0x60
}