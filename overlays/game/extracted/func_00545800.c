void func_00545800() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = g_0024af98;  // Global at 0x0024af98 (gp-0x6158)       // 0x00545800: lh $v1, -0x6158($gp)
    v0 = 0x20;                                                  // 0x00545804: addiu $v0, $zero, 0x20
    if (v1 != v0) goto label_0x545818;                          // 0x00545808: bne $v1, $v0, 0x545818
    v0 = 0;                                                     // 0x0054580c: move $v0, $zero
    goto label_0x5458c8;                                        // 0x00545810: b 0x5458c8
    /* nop */                                                   // 0x00545814: nop 
label_0x545818:
    *(uint8_t*)(a0) = 0;                                        // 0x00545818: sb $zero, 0($a0)
    v0 = 0x39 << 16;                                            // 0x0054581c: lui $v0, 0x39
    v1 = g_0024af98;  // Global at 0x0024af98 (gp-0x6158)       // 0x00545820: lh $v1, -0x6158($gp)
    v0 = 0x003881d0;  // v0 + -0x7e30                           // 0x00545824: addiu $v0, $v0, -0x7e30
    v1 = v1 << 2;                                               // 0x00545828: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x0054582c: addu $v0, $v0, $v1
    *(uint32_t*)(v0) = a0;                                      // 0x00545830: sw $a0, 0($v0)
    v1 = g_0024af98;  // Global at 0x0024af98 (gp-0x6158)       // 0x00545834: lh $v1, -0x6158($gp)
    v0 = g_0024afa0;  // Global at 0x0024afa0 (gp-0x6150)       // 0x00545838: lw $v0, -0x6150($gp)
    v1 = v1 + 1;                                                // 0x0054583c: addiu $v1, $v1, 1
    if (v0 != a0) goto label_0x545874;                          // 0x00545840: bne $v0, $a0, 0x545874
    g_0024af98 = v1;  // Global at 0x0024af98 (gp-0x6158)       // 0x00545844: sh $v1, -0x6158($gp)
    v0 = *(int32_t*)((a0) + 0x1c);                              // 0x00545848: lw $v0, 0x1c($a0)
    if (v0 != 0) goto label_0x545860;                           // 0x0054584c: bnez $v0, 0x545860
    /* nop */                                                   // 0x00545850: nop 
    g_0024af9c = 0;  // Global at 0x0024af9c (gp-0x6154)        // 0x00545854: sw $zero, -0x6154($gp)
    goto label_0x54586c;                                        // 0x00545858: b 0x54586c
    g_0024afa0 = 0;  // Global at 0x0024afa0 (gp-0x6150)        // 0x0054585c: sw $zero, -0x6150($gp)
label_0x545860:
    *(uint32_t*)((v0) + 0x20) = 0;                              // 0x00545860: sw $zero, 0x20($v0)
    v0 = *(int32_t*)((a0) + 0x1c);                              // 0x00545864: lw $v0, 0x1c($a0)
    g_0024afa0 = v0;  // Global at 0x0024afa0 (gp-0x6150)       // 0x00545868: sw $v0, -0x6150($gp)
label_0x54586c:
    goto label_0x5458c8;                                        // 0x0054586c: b 0x5458c8
    v0 = 1;                                                     // 0x00545870: addiu $v0, $zero, 1
label_0x545874:
    v0 = g_0024af9c;  // Global at 0x0024af9c (gp-0x6154)       // 0x00545874: lw $v0, -0x6154($gp)
    if (v0 != a0) goto label_0x5458ac;                          // 0x00545878: bne $v0, $a0, 0x5458ac
    /* nop */                                                   // 0x0054587c: nop 
    v0 = *(int32_t*)((a0) + 0x20);                              // 0x00545880: lw $v0, 0x20($a0)
    if (v0 != 0) goto label_0x545898;                           // 0x00545884: bnez $v0, 0x545898
    /* nop */                                                   // 0x00545888: nop 
    g_0024af9c = 0;  // Global at 0x0024af9c (gp-0x6154)        // 0x0054588c: sw $zero, -0x6154($gp)
    goto label_0x5458a4;                                        // 0x00545890: b 0x5458a4
    g_0024afa0 = 0;  // Global at 0x0024afa0 (gp-0x6150)        // 0x00545894: sw $zero, -0x6150($gp)
label_0x545898:
    *(uint32_t*)((v0) + 0x1c) = 0;                              // 0x00545898: sw $zero, 0x1c($v0)
    v0 = *(int32_t*)((a0) + 0x20);                              // 0x0054589c: lw $v0, 0x20($a0)
    g_0024af9c = v0;  // Global at 0x0024af9c (gp-0x6154)       // 0x005458a0: sw $v0, -0x6154($gp)
label_0x5458a4:
    goto label_0x5458c8;                                        // 0x005458a4: b 0x5458c8
    v0 = 1;                                                     // 0x005458a8: addiu $v0, $zero, 1
label_0x5458ac:
    a1 = *(int32_t*)((a0) + 0x1c);                              // 0x005458ac: lw $a1, 0x1c($a0)
    v0 = 1;                                                     // 0x005458b0: addiu $v0, $zero, 1
    v1 = *(int32_t*)((a0) + 0x20);                              // 0x005458b4: lw $v1, 0x20($a0)
    *(uint32_t*)((v1) + 0x1c) = a1;                             // 0x005458b8: sw $a1, 0x1c($v1)
    a1 = *(int32_t*)((a0) + 0x20);                              // 0x005458bc: lw $a1, 0x20($a0)
    v1 = *(int32_t*)((a0) + 0x1c);                              // 0x005458c0: lw $v1, 0x1c($a0)
    *(uint32_t*)((v1) + 0x20) = a1;                             // 0x005458c4: sw $a1, 0x20($v1)
label_0x5458c8:
    return;                                                     // 0x005458c8: jr $ra
}