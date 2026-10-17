void func_006b2a80() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x006b2a80: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006b2a84: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x006b2a88: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006b2a8c: sq $s1, 0x10($sp)
    s2 = 0;                                                     // 0x006b2a90: move $s2, $zero
    *(vec128_t*)(sp) = s0;                                      // 0x006b2a94: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x006b2a98: move $s1, $a0
    a0 = *(int8_t*)((a0) + 0x22);                               // 0x006b2a9c: lb $a0, 0x22($a0)
    s0 = a1;                                                    // 0x006b2aa0: move $s0, $a1
    a1 = a2;                                                    // 0x006b2aa4: move $a1, $a2
    func_005cddc0();  // 5cddc0                                 // 0x006b2aa8: jal 0x5cddc0
    a2 = sp + 0x4f;                                             // 0x006b2aac: addiu $a2, $sp, 0x4f
    v0 = (int64_t)v0 << 0x38;                                   // 0x006b2ab0: dsll32 $v0, $v0, 0x18
    v0 = (int64_t)v0 >> 0x38;                                   // 0x006b2ab4: dsra32 $v0, $v0, 0x18
    if (v0 >= 0) goto label_0x6b2ac8;                           // 0x006b2ab8: bgez $v0, 0x6b2ac8
    /* nop */                                                   // 0x006b2abc: nop 
    goto label_0x6b2b3c;                                        // 0x006b2ac0: b 0x6b2b3c
    v0 = 0;                                                     // 0x006b2ac4: move $v0, $zero
label_0x6b2ac8:
    v0 = *(int16_t*)((s0) + 0x12);                              // 0x006b2ac8: lh $v0, 0x12($s0)
    v0 = v0 + -1;                                               // 0x006b2acc: addiu $v0, $v0, -1
    *(uint16_t*)((s0) + 0x12) = v0;                             // 0x006b2ad0: sh $v0, 0x12($s0)
    v0 = (int64_t)v0 << 0x30;                                   // 0x006b2ad4: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x006b2ad8: dsra32 $v0, $v0, 0x10
    if (v0 > 0) goto label_0x6b2b3c;                            // 0x006b2adc: bgtz $v0, 0x6b2b3c
    v0 = s2;                                                    // 0x006b2ae0: move $v0, $s2
    v0 = *(int8_t*)((sp) + 0x4f);                               // 0x006b2ae4: lb $v0, 0x4f($sp)
    at = (v0 < 0x10) ? 1 : 0;                                   // 0x006b2ae8: slti $at, $v0, 0x10
    if (at == 0) goto label_0x6b2b38;                           // 0x006b2aec: beqz $at, 0x6b2b38
    s2 = 1;                                                     // 0x006b2af0: addiu $s2, $zero, 1
    a0 = *(uint8_t*)((s1) + 0x22);                              // 0x006b2af4: lbu $a0, 0x22($s1)
    func_00550c00();  // 550c00                                 // 0x006b2af8: jal 0x550c00
    a1 = v0 & 0xff;                                             // 0x006b2afc: andi $a1, $v0, 0xff
    if (v0 != 0) goto label_0x6b2b20;                           // 0x006b2b00: bnez $v0, 0x6b2b20
    a0 = s1;                                                    // 0x006b2b04: move $a0, $s1
    a1 = *(uint8_t*)((sp) + 0x4f);                              // 0x006b2b08: lbu $a1, 0x4f($sp)
    func_00550c40();  // 550c40                                 // 0x006b2b0c: jal 0x550c40
    a0 = *(uint8_t*)((s1) + 0x22);                              // 0x006b2b10: lbu $a0, 0x22($s1)
    if (v0 == 0) goto label_0x6b2b34;                           // 0x006b2b14: beqz $v0, 0x6b2b34
    /* nop */                                                   // 0x006b2b18: nop 
    a0 = s1;                                                    // 0x006b2b1c: move $a0, $s1
label_0x6b2b20:
    func_006b20d0();  // 6b20d0                                 // 0x006b2b20: jal 0x6b20d0
    /* nop */                                                   // 0x006b2b24: nop 
    *(uint16_t*)((s0) + 0x12) = v0;                             // 0x006b2b28: sh $v0, 0x12($s0)
    goto label_0x6b2b38;                                        // 0x006b2b2c: b 0x6b2b38
    s2 = -1;                                                    // 0x006b2b30: addiu $s2, $zero, -1
label_0x6b2b34:
    s2 = 1;                                                     // 0x006b2b34: addiu $s2, $zero, 1
label_0x6b2b38:
    v0 = s2;                                                    // 0x006b2b38: move $v0, $s2
label_0x6b2b3c:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006b2b3c: ld $ra, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x006b2b40: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006b2b44: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006b2b48: lq $s0, 0($sp)
    return;                                                     // 0x006b2b4c: jr $ra
    sp = sp + 0x50;                                             // 0x006b2b50: addiu $sp, $sp, 0x50
}