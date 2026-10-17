void func_006deda8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a1 = 0x70 << 16;                                            // 0x006deda8: lui $a1, 0x70
    v0 = ((unsigned)a0 < (unsigned)9) ? 1 : 0;                  // 0x006dedac: sltiu $v0, $a0, 9
    a3 = a1;                                                    // 0x006dedb0: move $a3, $a1
    if (v0 == 0) goto label_0x6dee24;                           // 0x006dedb4: beqz $v0, 0x6dee24
    a2 = g_00707680;  // Global at 0x00707680                   // 0x006dedb8: lw $a2, 0x7680($a1)
    v0 = 0x71 << 16;                                            // 0x006dedbc: lui $v0, 0x71
    v1 = a0 << 2;                                               // 0x006dedc0: sll $v1, $a0, 2
    v0 = 0x0070c5d0;  // v0 + -0x3a30                           // 0x006dedc4: addiu $v0, $v0, -0x3a30
    v1 = v1 + v0;                                               // 0x006dedc8: addu $v1, $v1, $v0
    a0 = *(int32_t*)(v1);                                       // 0x006dedcc: lw $a0, 0($v1)
    /* indirect jump via a0 (switch / jump table) */            // 0x006dedd0: jr $a0
    /* nop */                                                   // 0x006dedd4: nop 
label_0x6dedd8:
    v0 = *(int32_t*)((a1) + 0x7680);                            // 0x006dedd8: lw $v0, 0x7680($a1)
    v0 = v0 | 1;                                                // 0x006deddc: ori $v0, $v0, 1
    goto label_0x6dee24;                                        // 0x006dede0: b 0x6dee24
    *(uint32_t*)((a1) + 0x7680) = v0;                           // 0x006dede4: sw $v0, 0x7680($a1)
label_0x6dede8:
    v0 = *(int32_t*)((a1) + 0x7680);                            // 0x006dede8: lw $v0, 0x7680($a1)
    goto label_0x6dedfc;                                        // 0x006dedec: b 0x6dedfc
    v1 = -2;                                                    // 0x006dedf0: addiu $v1, $zero, -2
label_0x6dedf4:
    v0 = *(int32_t*)((a1) + 0x7680);                            // 0x006dedf4: lw $v0, 0x7680($a1)
    v1 = -3;                                                    // 0x006dedf8: addiu $v1, $zero, -3
label_0x6dedfc:
    v0 = v0 & v1;                                               // 0x006dedfc: and $v0, $v0, $v1
    goto label_0x6dee24;                                        // 0x006dee00: b 0x6dee24
    *(uint32_t*)((a1) + 0x7680) = v0;                           // 0x006dee04: sw $v0, 0x7680($a1)
label_0x6dee08:
    v1 = *(int32_t*)((a1) + 0x7680);                            // 0x006dee08: lw $v1, 0x7680($a1)
    v0 = v1 & 1;                                                // 0x006dee0c: andi $v0, $v1, 1
    if (v0 == 0) goto label_0x6dee24;                           // 0x006dee10: beqz $v0, 0x6dee24
    v0 = v1 | 2;                                                // 0x006dee14: ori $v0, $v1, 2
    goto label_0x6dee24;                                        // 0x006dee18: b 0x6dee24
    *(uint32_t*)((a3) + 0x7680) = v0;                           // 0x006dee1c: sw $v0, 0x7680($a3)
label_0x6dee20:
    a2 = *(int32_t*)((a1) + 0x7680);                            // 0x006dee20: lw $a2, 0x7680($a1)
label_0x6dee24:
    return;                                                     // 0x006dee24: jr $ra
    v0 = a2;                                                    // 0x006dee28: move $v0, $a2
}