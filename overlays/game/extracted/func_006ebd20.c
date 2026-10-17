void func_006ebd20() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006ebd20: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006ebd24: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006ebd28: sq $s0, 0($sp)
    v0 = *(int16_t*)((a1) + 8);                                 // 0x006ebd2c: lh $v0, 8($a1)
    s0 = a1;                                                    // 0x006ebd30: move $s0, $a1
    *(uint32_t*)((a0) + 0xc) = v0;                              // 0x006ebd34: sw $v0, 0xc($a0)
    v0 = *(int16_t*)((a1) + 0xa);                               // 0x006ebd38: lh $v0, 0xa($a1)
    *(uint16_t*)((a0) + 0x1c) = v0;                             // 0x006ebd3c: sh $v0, 0x1c($a0)
    v0 = *(uint8_t*)((a1) + 0xc);                               // 0x006ebd40: lbu $v0, 0xc($a1)
    func_006efe00();  // 6efe00                                 // 0x006ebd44: jal 0x6efe00
    *(uint8_t*)((a0) + 0x45) = v0;                              // 0x006ebd48: sb $v0, 0x45($a0)
    if (v0 != 0) goto label_0x6ebd5c;                           // 0x006ebd4c: bnez $v0, 0x6ebd5c
    /* nop */                                                   // 0x006ebd50: nop 
    goto label_0x6ebdc0;                                        // 0x006ebd54: b 0x6ebdc0
    v0 = 0;                                                     // 0x006ebd58: move $v0, $zero
label_0x6ebd5c:
    v1 = *(int16_t*)((s0) + 8);                                 // 0x006ebd5c: lh $v1, 8($s0)
    a2 = 0;                                                     // 0x006ebd60: move $a2, $zero
    *(uint16_t*)((v0) + 0x92) = v1;                             // 0x006ebd64: sh $v1, 0x92($v0)
    v1 = *(int16_t*)((s0) + 0xa);                               // 0x006ebd68: lh $v1, 0xa($s0)
    *(uint16_t*)((v0) + 0x540) = v1;                            // 0x006ebd6c: sh $v1, 0x540($v0)
label_0x6ebd70:
    a0 = a2 & 0xffff;                                           // 0x006ebd70: andi $a0, $a2, 0xffff
    v1 = a2 + 1;                                                // 0x006ebd74: addiu $v1, $a2, 1
    a2 = v1 & 0xffff;                                           // 0x006ebd78: andi $a2, $v1, 0xffff
    v1 = s0 + a0;                                               // 0x006ebd7c: addu $v1, $s0, $a0
    a1 = *(uint8_t*)(v1);                                       // 0x006ebd80: lbu $a1, 0($v1)
    a0 = v0 + a0;                                               // 0x006ebd84: addu $a0, $v0, $a0
    v1 = (a2 < 4) ? 1 : 0;                                      // 0x006ebd88: slti $v1, $a2, 4
    if (v1 != 0) goto label_0x6ebd70;                           // 0x006ebd8c: bnez $v1, 0x6ebd70
    *(uint8_t*)((a0) + 8) = a1;                                 // 0x006ebd90: sb $a1, 8($a0)
    a2 = 0;                                                     // 0x006ebd94: move $a2, $zero
label_0x6ebd98:
    a0 = a2 & 0xffff;                                           // 0x006ebd98: andi $a0, $a2, 0xffff
    v1 = a2 + 1;                                                // 0x006ebd9c: addiu $v1, $a2, 1
    a0 = a0 << 1;                                               // 0x006ebda0: sll $a0, $a0, 1
    a2 = v1 & 0xffff;                                           // 0x006ebda4: andi $a2, $v1, 0xffff
    v1 = s0 + a0;                                               // 0x006ebda8: addu $v1, $s0, $a0
    a1 = *(int16_t*)((v1) + 4);                                 // 0x006ebdac: lh $a1, 4($v1)
    a0 = v0 + a0;                                               // 0x006ebdb0: addu $a0, $v0, $a0
    v1 = (a2 < 2) ? 1 : 0;                                      // 0x006ebdb4: slti $v1, $a2, 2
    if (v1 != 0) goto label_0x6ebd98;                           // 0x006ebdb8: bnez $v1, 0x6ebd98
    *(uint16_t*)((a0) + 0xc) = a1;                              // 0x006ebdbc: sh $a1, 0xc($a0)
label_0x6ebdc0:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006ebdc0: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006ebdc4: lq $s0, 0($sp)
    return;                                                     // 0x006ebdc8: jr $ra
    sp = sp + 0x20;                                             // 0x006ebdcc: addiu $sp, $sp, 0x20
}