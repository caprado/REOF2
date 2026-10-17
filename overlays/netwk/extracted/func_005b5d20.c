void func_005b5d20() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005b5d20: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005b5d24: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005b5d28: sq $s0, 0($sp)
    s0 = 0x5f << 16;                                            // 0x005b5d2c: lui $s0, 0x5f
    goto label_0x5b5d64;                                        // 0x005b5d30: b 0x5b5d64
    s0 = 0x005e8970;  // s0 + -0x7690                           // 0x005b5d34: addiu $s0, $s0, -0x7690
label_0x5b5d38:
    func_00549280();  // 549280                                 // 0x005b5d38: jal 0x549280
    /* nop */                                                   // 0x005b5d3c: nop 
    if (v0 == 0) goto label_0x5b5d80;                           // 0x005b5d40: beqz $v0, 0x5b5d80
    v1 = 1;                                                     // 0x005b5d44: addiu $v1, $zero, 1
    *(uint8_t*)(v0) = v1;                                       // 0x005b5d48: sb $v1, 0($v0)
    *(uint8_t*)((v0) + 1) = v1;                                 // 0x005b5d4c: sb $v1, 1($v0)
    v1 = *(int16_t*)(s0);                                       // 0x005b5d50: lh $v1, 0($s0)
    *(uint16_t*)((v0) + 0x22) = v1;                             // 0x005b5d54: sh $v1, 0x22($v0)
    v1 = *(int32_t*)((s0) + 8);                                 // 0x005b5d58: lw $v1, 8($s0)
    *(uint32_t*)((v0) + 0xc) = v1;                              // 0x005b5d5c: sw $v1, 0xc($v0)
    s0 = s0 + 0xc;                                              // 0x005b5d60: addiu $s0, $s0, 0xc
label_0x5b5d64:
    v0 = *(int16_t*)(s0);                                       // 0x005b5d64: lh $v0, 0($s0)
    if (v0 >= 0) goto label_0x5b5d38;                           // 0x005b5d68: bgez $v0, 0x5b5d38
    a0 = 0x1f;                                                  // 0x005b5d6c: addiu $a0, $zero, 0x1f
    func_005518e0();  // 5518e0                                 // 0x005b5d70: jal 0x5518e0
    /* nop */                                                   // 0x005b5d74: nop 
    func_00551b40();  // 551b40                                 // 0x005b5d78: jal 0x551b40
    /* nop */                                                   // 0x005b5d7c: nop 
label_0x5b5d80:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005b5d80: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005b5d84: lq $s0, 0($sp)
    return;                                                     // 0x005b5d88: jr $ra
    sp = sp + 0x20;                                             // 0x005b5d8c: addiu $sp, $sp, 0x20
}