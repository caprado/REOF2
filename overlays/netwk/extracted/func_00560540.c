void func_00560540() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00560540: addiu $sp, $sp, -0x10
    at = 0x64 << 16;                                            // 0x00560544: lui $at, 0x64
    *(uint64_t*)(sp) = ra;                                      // 0x00560548: sd $ra, 0($sp)
    v1 = g_00638af8;  // Global at 0x00638af8                   // 0x0056054c: lbu $v1, -0x7508($at)
    if (v1 == 0) goto label_0x560594;                           // 0x00560550: beqz $v1, 0x560594
    at = 0x64 << 16;                                            // 0x00560554: lui $at, 0x64
    v1 = 0x10;                                                  // 0x00560558: addiu $v1, $zero, 0x10
    a0 = g_00638ca6;  // Global at 0x00638ca6                   // 0x0056055c: lhu $a0, -0x735a($at)
    if (a0 != v1) goto label_0x560594;                          // 0x00560560: bne $a0, $v1, 0x560594
    v1 = 2;                                                     // 0x00560564: addiu $v1, $zero, 2
    func_005605a0();  // 5605a0                                 // 0x00560568: jal 0x5605a0
    /* nop */                                                   // 0x0056056c: nop 
    at = 0x64 << 16;                                            // 0x00560570: lui $at, 0x64
    g_00638cc0 = 0;  // Global at 0x00638cc0                    // 0x00560574: sw $zero, -0x7340($at)
    at = 0x64 << 16;                                            // 0x00560578: lui $at, 0x64
    g_00638cc4 = 0;  // Global at 0x00638cc4                    // 0x0056057c: sh $zero, -0x733c($at)
    at = 0x64 << 16;                                            // 0x00560580: lui $at, 0x64
    v1 = g_00638d14;  // Global at 0x00638d14                   // 0x00560584: lw $v1, -0x72ec($at)
    at = 0x64 << 16;                                            // 0x00560588: lui $at, 0x64
    goto label_0x560594;                                        // 0x0056058c: b 0x560594
    g_00638cbc = v1;  // Global at 0x00638cbc                   // 0x00560590: sw $v1, -0x7344($at)
label_0x560594:
    ra = *(int64_t*)(sp);                                       // 0x00560594: ld $ra, 0($sp)
    return;                                                     // 0x00560598: jr $ra
    sp = sp + 0x10;                                             // 0x0056059c: addiu $sp, $sp, 0x10
}