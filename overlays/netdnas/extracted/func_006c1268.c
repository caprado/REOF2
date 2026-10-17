void func_006c1268() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    *(uint32_t*)(a0) = a2;                                      // 0x006c1268: sw $a2, 0($a0)
    if (a1 != 0) goto label_0x6c1280;                           // 0x006c126c: bnez $a1, 0x6c1280
    *(uint32_t*)((a0) + 4) = a3;                                // 0x006c1270: sw $a3, 4($a0)
    v0 = 2;                                                     // 0x006c1274: addiu $v0, $zero, 2
    goto label_0x6c1284;                                        // 0x006c1278: b 0x6c1284
    *(uint32_t*)((a0) + 0xc) = v0;                              // 0x006c127c: sw $v0, 0xc($a0)
label_0x6c1280:
    *(uint32_t*)((a0) + 0xc) = 0;                               // 0x006c1280: sw $zero, 0xc($a0)
label_0x6c1284:
    return;                                                     // 0x006c1284: jr $ra
    *(uint32_t*)((a0) + 8) = a1;                                // 0x006c1288: sw $a1, 8($a0)
}