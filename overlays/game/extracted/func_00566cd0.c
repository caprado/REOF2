void func_00566cd0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00566cd0: addiu $sp, $sp, -0x20
    a2 = a1;                                                    // 0x00566cd4: move $a2, $a1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00566cd8: sd $ra, 0x10($sp)
    func_00566750();  // 566750                                 // 0x00566cdc: jal 0x566750
    *(vec128_t*)(sp) = s0;                                      // 0x00566ce0: sq $s0, 0($sp)
    s0 = v0;                                                    // 0x00566ce4: move $s0, $v0
    if (s0 == 0) goto label_0x566d80;                           // 0x00566ce8: beqz $s0, 0x566d80
    /* nop */                                                   // 0x00566cec: nop 
    v1 = *(int8_t*)(s0);                                        // 0x00566cf0: lb $v1, 0($s0)
    if (v1 != 0) goto label_0x566d04;                           // 0x00566cf4: bnez $v1, 0x566d04
    /* nop */                                                   // 0x00566cf8: nop 
    goto label_0x566d84;                                        // 0x00566cfc: b 0x566d84
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00566d00: ld $ra, 0x10($sp)
label_0x566d04:
    v1 = *(int8_t*)((s0) + 3);                                  // 0x00566d04: lb $v1, 3($s0)
    if (v1 == 0) goto label_0x566d80;                           // 0x00566d08: beqz $v1, 0x566d80
    /* nop */                                                   // 0x00566d0c: nop 
    v1 = *(int32_t*)((s0) + 0x18);                              // 0x00566d10: lw $v1, 0x18($s0)
    v1 = v1 | 1;                                                // 0x00566d14: ori $v1, $v1, 1
    *(uint32_t*)((s0) + 0x18) = v1;                             // 0x00566d18: sw $v1, 0x18($s0)
    v1 = *(int32_t*)((s0) + 0x1c);                              // 0x00566d1c: lw $v1, 0x1c($s0)
    if (v1 != 0) goto label_0x566d80;                           // 0x00566d20: bnez $v1, 0x566d80
    /* nop */                                                   // 0x00566d24: nop 
    at = 0x31 << 16;                                            // 0x00566d28: lui $at, 0x31
    v1 = *(uint8_t*)((s0) + 1);                                 // 0x00566d2c: lbu $v1, 1($s0)
    a0 = g_003137bc;  // Global at 0x003137bc                   // 0x00566d30: lhu $a0, 0x37bc($at)
    if (a0 != v1) goto label_0x566d80;                          // 0x00566d34: bne $a0, $v1, 0x566d80
    /* nop */                                                   // 0x00566d38: nop 
    v1 = *(uint16_t*)((s0) + 0x28);                             // 0x00566d3c: lhu $v1, 0x28($s0)
    if (v1 != 0) goto label_0x566d80;                           // 0x00566d40: bnez $v1, 0x566d80
    /* nop */                                                   // 0x00566d44: nop 
    v1 = *(int32_t*)((s0) + 0x18);                              // 0x00566d48: lw $v1, 0x18($s0)
    v0 = 0xffdf << 16;                                          // 0x00566d4c: lui $v0, 0xffdf
    v0 = 0xffdfffff;  // v0 | 0xffff                            // 0x00566d50: ori $v0, $v0, 0xffff
    a1 = a2;                                                    // 0x00566d54: move $a1, $a2
    v0 = v1 & v0;                                               // 0x00566d58: and $v0, $v1, $v0
    *(uint32_t*)((s0) + 0x18) = v0;                             // 0x00566d5c: sw $v0, 0x18($s0)
    a0 = *(uint16_t*)((s0) + 6);                                // 0x00566d60: lhu $a0, 6($s0)
    func_005650f0();  // 5650f0                                 // 0x00566d64: jal 0x5650f0
    a2 = 0;                                                     // 0x00566d68: move $a2, $zero
    if (v0 == 0) goto label_0x566d80;                           // 0x00566d6c: beqz $v0, 0x566d80
    /* nop */                                                   // 0x00566d70: nop 
    v1 = *(uint8_t*)((s0) + 2);                                 // 0x00566d74: lbu $v1, 2($s0)
    *(uint8_t*)((v0) + 0x240) = v1;                             // 0x00566d78: sb $v1, 0x240($v0)
    *(uint32_t*)((s0) + 0x1c) = v0;                             // 0x00566d7c: sw $v0, 0x1c($s0)
label_0x566d80:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00566d80: ld $ra, 0x10($sp)
label_0x566d84:
    s0 = *(vec128_t*)(sp);                                      // 0x00566d84: lq $s0, 0($sp)
    return;                                                     // 0x00566d88: jr $ra
    sp = sp + 0x20;                                             // 0x00566d8c: addiu $sp, $sp, 0x20
}