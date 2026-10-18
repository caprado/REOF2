/** @category game/entity @status complete @author caprado */
void func_00550da0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00550da0: addiu $sp, $sp, -0x20
    v1 = 0x80;                                                  // 0x00550da4: addiu $v1, $zero, 0x80
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00550da8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00550dac: sq $s0, 0($sp)
    a0 = g_0024af40;  // Global at 0x0024af40 (gp-0x61b0)       // 0x00550db0: lh $a0, -0x61b0($gp)
    if (a0 == v1) goto label_0x550df8;                          // 0x00550db4: beq $a0, $v1, 0x550df8
    /* nop */                                                   // 0x00550db8: nop 
    goto label_0x550df0;                                        // 0x00550dbc: b 0x550df0
    s0 = g_0024af48;  // Global at 0x0024af48 (gp-0x61a8)       // 0x00550dc0: lw $s0, -0x61a8($gp)
label_0x550dc4:
    a0 = *(uint8_t*)((s0) + 0x30);                              // 0x00550dc4: lbu $a0, 0x30($s0)
    v1 = 0xb;                                                   // 0x00550dc8: addiu $v1, $zero, 0xb
    if (a0 != v1) goto label_0x550dec;                          // 0x00550dcc: bne $a0, $v1, 0x550dec
    /* nop */                                                   // 0x00550dd0: nop 
    a0 = *(int32_t*)((s0) + 0x4c);                              // 0x00550dd4: lw $a0, 0x4c($s0)
    v1 = 1;                                                     // 0x00550dd8: addiu $v1, $zero, 1
    if (a0 != v1) goto label_0x550dec;                          // 0x00550ddc: bne $a0, $v1, 0x550dec
    /* nop */                                                   // 0x00550de0: nop 
    func_00692940();  // 692940                                 // 0x00550de4: jal 0x692940
    a0 = *(int32_t*)((s0) + 0x48);                              // 0x00550de8: lw $a0, 0x48($s0)
label_0x550dec:
    s0 = *(int32_t*)((s0) + 0x28);                              // 0x00550dec: lw $s0, 0x28($s0)
label_0x550df0:
    if (s0 != 0) goto label_0x550dc4;                           // 0x00550df0: bnez $s0, 0x550dc4
    /* nop */                                                   // 0x00550df4: nop 
label_0x550df8:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00550df8: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00550dfc: lq $s0, 0($sp)
    return;                                                     // 0x00550e00: jr $ra
    sp = sp + 0x20;                                             // 0x00550e04: addiu $sp, $sp, 0x20
}