void func_00714fd8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    if (a0 == 0) { *(uint32_t*)(a1) = 0; goto label_0x715084; } // 0x00714fd8: beqzl $a0, 0x715084
    /* (delay slot executed only when the branch above is taken) */  // 0x00714fdc: sw $zero, 0($a1)
    v1 = 0x71 << 16;                                            // 0x00714fe0: lui $v1, 0x71
    v1 = 0x00714660;  // v1 + 0x4660                            // 0x00714fe4: addiu $v1, $v1, 0x4660
    t5 = -1;                                                    // 0x00714fe8: addiu $t5, $zero, -1
    v0 = g_00714660;  // Global at 0x00714660                   // 0x00714fec: lw $v0, 0($v1)
    if (v0 <= 0) goto label_0x715044;                           // 0x00714ff0: blez $v0, 0x715044
    t2 = 0;                                                     // 0x00714ff4: move $t2, $zero
    t3 = 0x00714664;  // v1 + 4                                 // 0x00714ff8: addiu $t3, $v1, 4
    t4 = v0;                                                    // 0x00714ffc: move $t4, $v0
    v0 = g_00714664;  // Global at 0x00714664                   // 0x00715000: lw $v0, 0($t3)
    v0 = (unsigned)v0 >> 1;                                     // 0x00715004: srl $v0, $v0, 1
    if (v0 != a0) { t2 = t2 + 1; goto label_0x715018; }         // 0x00715008: bnel $v0, $a0, 0x715018
    /* (delay slot executed only when the branch above is taken) */  // 0x0071500c: addiu $t2, $t2, 1
    goto label_0x715044;                                        // 0x00715010: b 0x715044
    t5 = g_00714668;  // Global at 0x00714668                   // 0x00715014: lw $t5, 8($v1)
label_0x715018:
    t1 = t2 << 3;                                               // 0x00715018: sll $t1, $t2, 3
    v0 = (t2 < t4) ? 1 : 0;                                     // 0x0071501c: slt $v0, $t2, $t4
    if (v0 == 0) goto label_0x715044;                           // 0x00715020: beqz $v0, 0x715044
    t0 = t3 + t1;                                               // 0x00715024: addu $t0, $t3, $t1
    v0 = *(int32_t*)(t0);                                       // 0x00715028: lw $v0, 0($t0)
    v0 = (unsigned)v0 >> 1;                                     // 0x0071502c: srl $v0, $v0, 1
    /* nop */                                                   // 0x00715030: nop 
    if (v0 != a0) { t2 = t2 + 1; goto label_0x715018; }         // 0x00715034: bnel $v0, $a0, 0x715018
    /* (delay slot executed only when the branch above is taken) */  // 0x00715038: addiu $t2, $t2, 1
    v0 = v1 + t1;                                               // 0x0071503c: addu $v0, $v1, $t1
    t5 = *(int32_t*)((v0) + 8);                                 // 0x00715040: lw $t5, 8($v0)
label_0x715044:
    if (t5 < 0) goto label_0x715080;                            // 0x00715044: bltz $t5, 0x715080
    t0 = v1;                                                    // 0x00715048: move $t0, $v1
    v0 = *(int32_t*)(t0);                                       // 0x0071504c: lw $v0, 0($t0)
    v0 = v0 << 3;                                               // 0x00715050: sll $v0, $v0, 3
    v0 = t0 + v0;                                               // 0x00715054: addu $v0, $t0, $v0
    t0 = v0 + 4;                                                // 0x00715058: addiu $t0, $v0, 4
    t0 = t0 + t5;                                               // 0x0071505c: addu $t0, $t0, $t5
    v1 = *(int32_t*)(t0);                                       // 0x00715060: lw $v1, 0($t0)
    a0 = t0 + 8;                                                // 0x00715064: addiu $a0, $t0, 8
    *(uint32_t*)(a1) = v1;                                      // 0x00715068: sw $v1, 0($a1)
    v0 = *(int32_t*)((t0) + 4);                                 // 0x0071506c: lw $v0, 4($t0)
    *(uint32_t*)(a2) = v0;                                      // 0x00715070: sw $v0, 0($a2)
    return;                                                     // 0x00715074: jr $ra
    *(uint32_t*)(a3) = a0;                                      // 0x00715078: sw $a0, 0($a3)
    /* nop */                                                   // 0x0071507c: nop 
label_0x715080:
    *(uint32_t*)(a1) = 0;                                       // 0x00715080: sw $zero, 0($a1)
label_0x715084:
    *(uint32_t*)(a2) = 0;                                       // 0x00715084: sw $zero, 0($a2)
    return;                                                     // 0x00715088: jr $ra
    *(uint32_t*)(a3) = 0;                                       // 0x0071508c: sw $zero, 0($a3)
}