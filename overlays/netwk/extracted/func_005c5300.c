void func_005c5300() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c5300: lw $v1, -0x5c20($gp)
    a2 = 0x36 << 16;                                            // 0x005c5304: lui $a2, 0x36
    a2 = 0x003603f4;  // a2 + 0x3f4                             // 0x005c5308: addiu $a2, $a2, 0x3f4
    a1 = 0x41;                                                  // 0x005c530c: addiu $a1, $zero, 0x41
    a3 = v1 + 0xed0;                                            // 0x005c5310: addiu $a3, $v1, 0xed0
label_0x5c5314:
    a0 = *(int32_t*)(a3);                                       // 0x005c5314: lw $a0, 0($a3)
    a1 = a1 + -1;                                               // 0x005c5318: addiu $a1, $a1, -1
    v1 = *(int32_t*)((a3) + 4);                                 // 0x005c531c: lw $v1, 4($a3)
    *(uint32_t*)(a2) = a0;                                      // 0x005c5320: sw $a0, 0($a2)
    a3 = a3 + 8;                                                // 0x005c5324: addiu $a3, $a3, 8
    *(uint32_t*)((a2) + 4) = v1;                                // 0x005c5328: sw $v1, 4($a2)
    if (a1 > 0) goto label_0x5c5314;                            // 0x005c532c: bgtz $a1, 0x5c5314
    a2 = a2 + 8;                                                // 0x005c5330: addiu $a2, $a2, 8
    return;                                                     // 0x005c5334: jr $ra
}