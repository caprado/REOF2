void func_0059bf30() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x0059bf30: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x0059bf34: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0059bf38: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0059bf3c: sq $s0, 0($sp)
    s1 = *(int32_t*)((a0) + 0x34);                              // 0x0059bf40: lw $s1, 0x34($a0)
    s0 = a0;                                                    // 0x0059bf44: move $s0, $a0
    a0 = *(uint8_t*)((a0) + 0x44);                              // 0x0059bf48: lbu $a0, 0x44($a0)
    a2 = *(uint8_t*)((s1) + 3);                                 // 0x0059bf4c: lbu $a2, 3($s1)
    func_0068aba0();  // 68aba0                                 // 0x0059bf50: jal 0x68aba0
    a1 = s1 + 0x38;                                             // 0x0059bf54: addiu $a1, $s1, 0x38
    v1 = (int64_t)v0 << 0x38;                                   // 0x0059bf58: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x0059bf5c: dsra32 $v1, $v1, 0x18
    if (v1 == 0) goto label_0x59bfa8;                           // 0x0059bf60: beqz $v1, 0x59bfa8
    /* nop */                                                   // 0x0059bf64: nop 
    a0 = *(int32_t*)((s1) + 0xbb8);                             // 0x0059bf68: lw $a0, 0xbb8($s1)
    v1 = 0x100 << 16;                                           // 0x0059bf6c: lui $v1, 0x100
    v1 = a0 & v1;                                               // 0x0059bf70: and $v1, $a0, $v1
    if (v1 == 0) goto label_0x59bf90;                           // 0x0059bf74: beqz $v1, 0x59bf90
    v1 = 1;                                                     // 0x0059bf78: addiu $v1, $zero, 1
    a0 = *(uint8_t*)((s1) + 0xcc0);                             // 0x0059bf7c: lbu $a0, 0xcc0($s1)
    v1 = *(uint8_t*)((s0) + 0x44);                              // 0x0059bf80: lbu $v1, 0x44($s0)
    if (a0 == v1) goto label_0x59bfa8;                          // 0x0059bf84: beq $a0, $v1, 0x59bfa8
    /* nop */                                                   // 0x0059bf88: nop 
    v1 = 1;                                                     // 0x0059bf8c: addiu $v1, $zero, 1
label_0x59bf90:
    *(uint8_t*)((s1) + 0xc84) = v1;                             // 0x0059bf90: sb $v1, 0xc84($s1)
    *(uint8_t*)((s1) + 0xc85) = v1;                             // 0x0059bf94: sb $v1, 0xc85($s1)
    v1 = *(uint8_t*)((s0) + 0x45);                              // 0x0059bf98: lbu $v1, 0x45($s0)
    *(uint8_t*)((s1) + 0xc86) = v1;                             // 0x0059bf9c: sb $v1, 0xc86($s1)
    v1 = *(uint8_t*)((s0) + 0x44);                              // 0x0059bfa0: lbu $v1, 0x44($s0)
    *(uint8_t*)((s1) + 0xcc0) = v1;                             // 0x0059bfa4: sb $v1, 0xcc0($s1)
label_0x59bfa8:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0059bfa8: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0059bfac: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0059bfb0: lq $s0, 0($sp)
    return;                                                     // 0x0059bfb4: jr $ra
    sp = sp + 0x30;                                             // 0x0059bfb8: addiu $sp, $sp, 0x30
}