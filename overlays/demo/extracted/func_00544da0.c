void func_00544da0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x00544da0: addiu $sp, $sp, -0x50
    *(uint64_t*)(sp) = ra;                                      // 0x00544da4: sd $ra, 0($sp)
    v1 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x00544da8: lw $v1, -0x607c($gp)
    *(uint8_t*)((v1) + 0x2118) = 0;                             // 0x00544dac: sb $zero, 0x2118($v1)
    a1 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x00544db0: lw $a1, -0x607c($gp)
    v1 = *(int32_t*)((a1) + 0x4c);                              // 0x00544db4: lw $v1, 0x4c($a1)
    at = (a0 < v1) ? 1 : 0;                                     // 0x00544db8: slt $at, $a0, $v1
    if (at == 0) goto label_0x544e10;                           // 0x00544dbc: beqz $at, 0x544e10
    /* nop */                                                   // 0x00544dc0: nop 
    a1 = *(int32_t*)((a1) + 0x48);                              // 0x00544dc4: lw $a1, 0x48($a1)
    v1 = a0 << 3;                                               // 0x00544dc8: sll $v1, $a0, 3
    v1 = v1 + a0;                                               // 0x00544dcc: addu $v1, $v1, $a0
    v1 = v1 << 1;                                               // 0x00544dd0: sll $v1, $v1, 1
    v1 = v1 + a0;                                               // 0x00544dd4: addu $v1, $v1, $a0
    v1 = v1 << 3;                                               // 0x00544dd8: sll $v1, $v1, 3
    a1 = a1 + v1;                                               // 0x00544ddc: addu $a1, $a1, $v1
    v1 = *(int8_t*)((a1) + 8);                                  // 0x00544de0: lb $v1, 8($a1)
    if (v1 == 0) goto label_0x544e10;                           // 0x00544de4: beqz $v1, 0x544e10
    /* nop */                                                   // 0x00544de8: nop 
    a0 = a1 + 8;                                                // 0x00544dec: addiu $a0, $a1, 8
    func_001c15a0();  // 1c15a0                                 // 0x00544df0: jal 0x1c15a0
    a1 = sp + 0x10;                                             // 0x00544df4: addiu $a1, $sp, 0x10
    v0 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x00544df8: lw $v0, -0x607c($gp)
    a1 = 0x57 << 16;                                            // 0x00544dfc: lui $a1, 0x57
    a1 = 0x0056bc80;  // a1 + -0x4380                           // 0x00544e00: addiu $a1, $a1, -0x4380
    a2 = sp + 0x10;                                             // 0x00544e04: addiu $a2, $sp, 0x10
    func_0010a4d8();  // 10a4d8                                 // 0x00544e08: jal 0x10a4d8
    a0 = v0 + 0x2118;                                           // 0x00544e0c: addiu $a0, $v0, 0x2118
label_0x544e10:
    ra = *(int64_t*)(sp);                                       // 0x00544e10: ld $ra, 0($sp)
    return;                                                     // 0x00544e14: jr $ra
    sp = sp + 0x50;                                             // 0x00544e18: addiu $sp, $sp, 0x50
}