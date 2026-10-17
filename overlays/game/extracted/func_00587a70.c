void func_00587a70() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x00587a70: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x00587a74: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x00587a78: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00587a7c: sq $s1, 0x10($sp)
    s2 = a0;                                                    // 0x00587a80: move $s2, $a0
    *(vec128_t*)(sp) = s0;                                      // 0x00587a84: sq $s0, 0($sp)
    s1 = a1;                                                    // 0x00587a88: move $s1, $a1
    func_00588c60();  // 588c60                                 // 0x00587a8c: jal 0x588c60
    s0 = 0;                                                     // 0x00587a90: move $s0, $zero
    a1 = *(int16_t*)((s1) + 0x24);                              // 0x00587a94: lh $a1, 0x24($s1)
    if (a1 > 0) goto label_0x587aa8;                            // 0x00587a98: bgtz $a1, 0x587aa8
    a2 = *(int16_t*)((v0) + 8);                                 // 0x00587a9c: lh $a2, 8($v0)
    goto label_0x587b14;                                        // 0x00587aa0: b 0x587b14
    v0 = 0;                                                     // 0x00587aa4: move $v0, $zero
label_0x587aa8:
    a0 = *(int16_t*)((s2) + 0x24);                              // 0x00587aa8: lh $a0, 0x24($s2)
    v0 = (int64_t)a2 << 0x30;                                   // 0x00587aac: dsll32 $v0, $a2, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x00587ab0: dsra32 $v0, $v0, 0x10
    at = (a0 < v0) ? 1 : 0;                                     // 0x00587ab4: slt $at, $a0, $v0
    if (at == 0) goto label_0x587b10;                           // 0x00587ab8: beqz $at, 0x587b10
    /* nop */                                                   // 0x00587abc: nop 
    v0 = v0 - a0;                                               // 0x00587ac0: subu $v0, $v0, $a0
    v1 = (int64_t)v0 << 0x30;                                   // 0x00587ac4: dsll32 $v1, $v0, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x00587ac8: dsra32 $v1, $v1, 0x10
    at = (v1 < a1) ? 1 : 0;                                     // 0x00587acc: slt $at, $v1, $a1
    if (at == 0) goto label_0x587aec;                           // 0x00587ad0: beqz $at, 0x587aec
    /* nop */                                                   // 0x00587ad4: nop 
    *(uint16_t*)((s2) + 0x24) = a2;                             // 0x00587ad8: sh $a2, 0x24($s2)
    v0 = *(int16_t*)((s1) + 0x24);                              // 0x00587adc: lh $v0, 0x24($s1)
    v0 = v0 - v1;                                               // 0x00587ae0: subu $v0, $v0, $v1
    goto label_0x587af8;                                        // 0x00587ae4: b 0x587af8
    *(uint16_t*)((s1) + 0x24) = v0;                             // 0x00587ae8: sh $v0, 0x24($s1)
label_0x587aec:
    v0 = a0 + a1;                                               // 0x00587aec: addu $v0, $a0, $a1
    *(uint16_t*)((s2) + 0x24) = v0;                             // 0x00587af0: sh $v0, 0x24($s2)
    *(uint16_t*)((s1) + 0x24) = 0;                              // 0x00587af4: sh $zero, 0x24($s1)
label_0x587af8:
    v0 = *(int16_t*)((s1) + 0x24);                              // 0x00587af8: lh $v0, 0x24($s1)
    if (v0 > 0) goto label_0x587b10;                            // 0x00587afc: bgtz $v0, 0x587b10
    s0 = 1;                                                     // 0x00587b00: addiu $s0, $zero, 1
    func_005860c0();  // 5860c0                                 // 0x00587b04: jal 0x5860c0
    a0 = *(uint8_t*)((s1) + 2);                                 // 0x00587b08: lbu $a0, 2($s1)
    s0 = 3;                                                     // 0x00587b0c: addiu $s0, $zero, 3
label_0x587b10:
    v0 = s0;                                                    // 0x00587b10: move $v0, $s0
label_0x587b14:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x00587b14: ld $ra, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x00587b18: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00587b1c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00587b20: lq $s0, 0($sp)
    return;                                                     // 0x00587b24: jr $ra
    sp = sp + 0x40;                                             // 0x00587b28: addiu $sp, $sp, 0x40
}