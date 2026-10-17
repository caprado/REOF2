void func_006c5570() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006c5570: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x006c5574: sd $ra, 0($sp)
    v0 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006c5578: lw $v0, -0x5ec4($gp)
    v0 = *(int32_t*)((v0) + 0x3040);                            // 0x006c557c: lw $v0, 0x3040($v0)
    if (v0 == 0) goto label_0x6c55a8;                           // 0x006c5580: beqz $v0, 0x6c55a8
    a0 = 0x76 << 16;                                            // 0x006c5584: lui $a0, 0x76
    a0 = 0x76 << 16;                                            // 0x006c5588: lui $a0, 0x76
    a1 = 0x75 << 16;                                            // 0x006c558c: lui $a1, 0x75
    a2 = v0 + 8;                                                // 0x006c5590: addiu $a2, $v0, 8
    a0 = 0x00766b50;  // a0 + 0x6b50                            // 0x006c5594: addiu $a0, $a0, 0x6b50
    func_0010a4d8();  // 10a4d8                                 // 0x006c5598: jal 0x10a4d8
    a1 = 0x00755220;  // a1 + 0x5220                            // 0x006c559c: addiu $a1, $a1, 0x5220
    goto label_0x6c55bc;                                        // 0x006c55a0: b 0x6c55bc
    v1 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006c55a4: lw $v1, -0x5ec4($gp)
label_0x6c55a8:
    a1 = 0x75 << 16;                                            // 0x006c55a8: lui $a1, 0x75
    a0 = 0x00766b50;  // a0 + 0x6b50                            // 0x006c55ac: addiu $a0, $a0, 0x6b50
    func_0010ac68();  // 10ac68                                 // 0x006c55b0: jal 0x10ac68
    a1 = 0x00755238;  // a1 + 0x5238                            // 0x006c55b4: addiu $a1, $a1, 0x5238
    v1 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006c55b8: lw $v1, -0x5ec4($gp)
label_0x6c55bc:
    v0 = 0x76 << 16;                                            // 0x006c55bc: lui $v0, 0x76
    v0 = 0x00766b50;  // v0 + 0x6b50                            // 0x006c55c0: addiu $v0, $v0, 0x6b50
    *(uint8_t*)((v1) + 0x3073) = 0;                             // 0x006c55c4: sb $zero, 0x3073($v1)
    ra = *(int64_t*)(sp);                                       // 0x006c55c8: ld $ra, 0($sp)
    return;                                                     // 0x006c55cc: jr $ra
    sp = sp + 0x10;                                             // 0x006c55d0: addiu $sp, $sp, 0x10
}