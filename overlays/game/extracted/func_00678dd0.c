void func_00678dd0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00678dd0: addiu $sp, $sp, -0x20
    v1 = 1;                                                     // 0x00678dd4: addiu $v1, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00678dd8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00678ddc: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x00678de0: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x678e20;                          // 0x00678de4: beq $a1, $v1, 0x678e20
    s0 = a0;                                                    // 0x00678de8: move $s0, $a0
    if (a1 == 0) goto label_0x678dfc;                           // 0x00678dec: beqz $a1, 0x678dfc
    /* nop */                                                   // 0x00678df0: nop 
    goto label_0x678e50;                                        // 0x00678df4: b 0x678e50
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00678df8: ld $ra, 0x10($sp)
label_0x678dfc:
    v0 = a1 + 1;                                                // 0x00678dfc: addiu $v0, $a1, 1
    a2 = 0;                                                     // 0x00678e00: move $a2, $zero
    a1 = 0;                                                     // 0x00678e04: move $a1, $zero
    func_00686670();  // 686670                                 // 0x00678e08: jal 0x686670
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00678e0c: sb $v0, 0xa($s0)
    func_0055efb0();  // 55efb0                                 // 0x00678e10: jal 0x55efb0
    a0 = s0;                                                    // 0x00678e14: move $a0, $s0
    goto label_0x678e4c;                                        // 0x00678e18: b 0x678e4c
    *(uint8_t*)((s0) + 0xc55) = 0;                              // 0x00678e1c: sb $zero, 0xc55($s0)
label_0x678e20:
    v0 = 0x3f80 << 16;                                          // 0x00678e20: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00678e24: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x00678e28: jal 0x55eb00
    /* nop */                                                   // 0x00678e2c: nop 
    v1 = *(int32_t*)((s0) + 0xcb0);                             // 0x00678e30: lw $v1, 0xcb0($s0)
    v1 = v1 & 0x800;                                            // 0x00678e34: andi $v1, $v1, 0x800
    if (v1 == 0) goto label_0x678e4c;                           // 0x00678e38: beqz $v1, 0x678e4c
    a0 = s0;                                                    // 0x00678e3c: move $a0, $s0
    a1 = 2;                                                     // 0x00678e40: addiu $a1, $zero, 2
    func_00685980();  // 685980                                 // 0x00678e44: jal 0x685980
    a2 = 6;                                                     // 0x00678e48: addiu $a2, $zero, 6
label_0x678e4c:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00678e4c: ld $ra, 0x10($sp)
label_0x678e50:
    s0 = *(vec128_t*)(sp);                                      // 0x00678e50: lq $s0, 0($sp)
    return;                                                     // 0x00678e54: jr $ra
    sp = sp + 0x20;                                             // 0x00678e58: addiu $sp, $sp, 0x20
}