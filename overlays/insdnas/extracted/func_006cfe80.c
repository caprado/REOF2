void func_006cfe80() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    if (a0 == 0) { *(uint32_t*)(a1) = 0; goto label_0x6cff2c; } // 0x006cfe80: beqzl $a0, 0x6cff2c
    /* (delay slot executed only when the branch above is taken) */  // 0x006cfe84: sw $zero, 0($a1)
    v1 = 0x6d << 16;                                            // 0x006cfe88: lui $v1, 0x6d
    v1 = 0x006cfa00;  // v1 + -0x600                            // 0x006cfe8c: addiu $v1, $v1, -0x600
    t5 = -1;                                                    // 0x006cfe90: addiu $t5, $zero, -1
    v0 = g_006cfa00;  // Global at 0x006cfa00                   // 0x006cfe94: lw $v0, 0($v1)
    if (v0 <= 0) goto label_0x6cfeec;                           // 0x006cfe98: blez $v0, 0x6cfeec
    t2 = 0;                                                     // 0x006cfe9c: move $t2, $zero
    t3 = 0x006cfa04;  // v1 + 4                                 // 0x006cfea0: addiu $t3, $v1, 4
    t4 = v0;                                                    // 0x006cfea4: move $t4, $v0
    v0 = g_006cfa04;  // Global at 0x006cfa04                   // 0x006cfea8: lw $v0, 0($t3)
    v0 = (unsigned)v0 >> 1;                                     // 0x006cfeac: srl $v0, $v0, 1
    if (v0 != a0) { t2 = t2 + 1; goto label_0x6cfec0; }         // 0x006cfeb0: bnel $v0, $a0, 0x6cfec0
    /* (delay slot executed only when the branch above is taken) */  // 0x006cfeb4: addiu $t2, $t2, 1
    goto label_0x6cfeec;                                        // 0x006cfeb8: b 0x6cfeec
    t5 = g_006cfa08;  // Global at 0x006cfa08                   // 0x006cfebc: lw $t5, 8($v1)
label_0x6cfec0:
    t1 = t2 << 3;                                               // 0x006cfec0: sll $t1, $t2, 3
    v0 = (t2 < t4) ? 1 : 0;                                     // 0x006cfec4: slt $v0, $t2, $t4
    if (v0 == 0) goto label_0x6cfeec;                           // 0x006cfec8: beqz $v0, 0x6cfeec
    t0 = t3 + t1;                                               // 0x006cfecc: addu $t0, $t3, $t1
    v0 = *(int32_t*)(t0);                                       // 0x006cfed0: lw $v0, 0($t0)
    v0 = (unsigned)v0 >> 1;                                     // 0x006cfed4: srl $v0, $v0, 1
    /* nop */                                                   // 0x006cfed8: nop 
    if (v0 != a0) { t2 = t2 + 1; goto label_0x6cfec0; }         // 0x006cfedc: bnel $v0, $a0, 0x6cfec0
    /* (delay slot executed only when the branch above is taken) */  // 0x006cfee0: addiu $t2, $t2, 1
    v0 = v1 + t1;                                               // 0x006cfee4: addu $v0, $v1, $t1
    t5 = *(int32_t*)((v0) + 8);                                 // 0x006cfee8: lw $t5, 8($v0)
label_0x6cfeec:
    if (t5 < 0) goto label_0x6cff28;                            // 0x006cfeec: bltz $t5, 0x6cff28
    t0 = v1;                                                    // 0x006cfef0: move $t0, $v1
    v0 = *(int32_t*)(t0);                                       // 0x006cfef4: lw $v0, 0($t0)
    v0 = v0 << 3;                                               // 0x006cfef8: sll $v0, $v0, 3
    v0 = t0 + v0;                                               // 0x006cfefc: addu $v0, $t0, $v0
    t0 = v0 + 4;                                                // 0x006cff00: addiu $t0, $v0, 4
    t0 = t0 + t5;                                               // 0x006cff04: addu $t0, $t0, $t5
    v1 = *(int32_t*)(t0);                                       // 0x006cff08: lw $v1, 0($t0)
    a0 = t0 + 8;                                                // 0x006cff0c: addiu $a0, $t0, 8
    *(uint32_t*)(a1) = v1;                                      // 0x006cff10: sw $v1, 0($a1)
    v0 = *(int32_t*)((t0) + 4);                                 // 0x006cff14: lw $v0, 4($t0)
    *(uint32_t*)(a2) = v0;                                      // 0x006cff18: sw $v0, 0($a2)
    return;                                                     // 0x006cff1c: jr $ra
    *(uint32_t*)(a3) = a0;                                      // 0x006cff20: sw $a0, 0($a3)
    /* nop */                                                   // 0x006cff24: nop 
label_0x6cff28:
    *(uint32_t*)(a1) = 0;                                       // 0x006cff28: sw $zero, 0($a1)
label_0x6cff2c:
    *(uint32_t*)(a2) = 0;                                       // 0x006cff2c: sw $zero, 0($a2)
    return;                                                     // 0x006cff30: jr $ra
    *(uint32_t*)(a3) = 0;                                       // 0x006cff34: sw $zero, 0($a3)
}