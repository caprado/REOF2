void func_006dff78() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a1 = 0x74 << 16;                                            // 0x006dff78: lui $a1, 0x74
    v0 = ((unsigned)a0 < (unsigned)9) ? 1 : 0;                  // 0x006dff7c: sltiu $v0, $a0, 9
    a3 = a1;                                                    // 0x006dff80: move $a3, $a1
    if (v0 == 0) goto label_0x6dfff4;                           // 0x006dff84: beqz $v0, 0x6dfff4
    a2 = g_00743b90;  // Global at 0x00743b90                   // 0x006dff88: lw $a2, 0x3b90($a1)
    v0 = 0x75 << 16;                                            // 0x006dff8c: lui $v0, 0x75
    v1 = a0 << 2;                                               // 0x006dff90: sll $v1, $a0, 2
    v0 = 0x0074d740;  // v0 + -0x28c0                           // 0x006dff94: addiu $v0, $v0, -0x28c0
    v1 = v1 + v0;                                               // 0x006dff98: addu $v1, $v1, $v0
    a0 = *(int32_t*)(v1);                                       // 0x006dff9c: lw $a0, 0($v1)
    /* indirect jump via a0 (switch / jump table) */            // 0x006dffa0: jr $a0
    /* nop */                                                   // 0x006dffa4: nop 
label_0x6dffa8:
    v0 = *(int32_t*)((a1) + 0x3b90);                            // 0x006dffa8: lw $v0, 0x3b90($a1)
    v0 = v0 | 1;                                                // 0x006dffac: ori $v0, $v0, 1
    goto label_0x6dfff4;                                        // 0x006dffb0: b 0x6dfff4
    *(uint32_t*)((a1) + 0x3b90) = v0;                           // 0x006dffb4: sw $v0, 0x3b90($a1)
label_0x6dffb8:
    v0 = *(int32_t*)((a1) + 0x3b90);                            // 0x006dffb8: lw $v0, 0x3b90($a1)
    goto label_0x6dffcc;                                        // 0x006dffbc: b 0x6dffcc
    v1 = -2;                                                    // 0x006dffc0: addiu $v1, $zero, -2
label_0x6dffc4:
    v0 = *(int32_t*)((a1) + 0x3b90);                            // 0x006dffc4: lw $v0, 0x3b90($a1)
    v1 = -3;                                                    // 0x006dffc8: addiu $v1, $zero, -3
label_0x6dffcc:
    v0 = v0 & v1;                                               // 0x006dffcc: and $v0, $v0, $v1
    goto label_0x6dfff4;                                        // 0x006dffd0: b 0x6dfff4
    *(uint32_t*)((a1) + 0x3b90) = v0;                           // 0x006dffd4: sw $v0, 0x3b90($a1)
label_0x6dffd8:
    v1 = *(int32_t*)((a1) + 0x3b90);                            // 0x006dffd8: lw $v1, 0x3b90($a1)
    v0 = v1 & 1;                                                // 0x006dffdc: andi $v0, $v1, 1
    if (v0 == 0) goto label_0x6dfff4;                           // 0x006dffe0: beqz $v0, 0x6dfff4
    v0 = v1 | 2;                                                // 0x006dffe4: ori $v0, $v1, 2
    goto label_0x6dfff4;                                        // 0x006dffe8: b 0x6dfff4
    *(uint32_t*)((a3) + 0x3b90) = v0;                           // 0x006dffec: sw $v0, 0x3b90($a3)
label_0x6dfff0:
    a2 = *(int32_t*)((a1) + 0x3b90);                            // 0x006dfff0: lw $a2, 0x3b90($a1)
label_0x6dfff4:
    return;                                                     // 0x006dfff4: jr $ra
    v0 = a2;                                                    // 0x006dfff8: move $v0, $a2
}