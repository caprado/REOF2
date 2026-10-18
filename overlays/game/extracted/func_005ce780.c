/** @category game/state @status complete @author caprado */
void func_005ce780() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x005ce780: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x005ce784: sd $ra, 0($sp)
    func_001af4e0();  // 1af4e0                                 // 0x005ce788: jal 0x1af4e0
    /* nop */                                                   // 0x005ce78c: nop 
    func_001ac0a0();  // 1ac0a0                                 // 0x005ce790: jal 0x1ac0a0
    /* nop */                                                   // 0x005ce794: nop 
    if (v0 != 0) goto label_0x5ce8a4;                           // 0x005ce798: bnez $v0, 0x5ce8a4
    /* nop */                                                   // 0x005ce79c: nop 
    func_001b38a0();  // 1b38a0                                 // 0x005ce7a0: jal 0x1b38a0
    /* nop */                                                   // 0x005ce7a4: nop 
    at = 0x49 << 16;                                            // 0x005ce7a8: lui $at, 0x49
    v0 = g_004912a0;  // Global at 0x004912a0                   // 0x005ce7ac: lb $v0, 0x12a0($at)
    at = ((unsigned)v0 < (unsigned)0x10) ? 1 : 0;               // 0x005ce7b0: sltiu $at, $v0, 0x10
    if (at == 0) goto label_0x5ce8a4;                           // 0x005ce7b4: beqz $at, 0x5ce8a4
    v1 = 0x75 << 16;                                            // 0x005ce7b8: lui $v1, 0x75
    v0 = v0 << 2;                                               // 0x005ce7bc: sll $v0, $v0, 2
    v1 = 0x00752380;  // v1 + 0x2380                            // 0x005ce7c0: addiu $v1, $v1, 0x2380
    v0 = v0 + v1;                                               // 0x005ce7c4: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x005ce7c8: lw $v0, 0($v0)
    /* indirect jump via v0 (switch / jump table) */            // 0x005ce7cc: jr $v0
    /* nop */                                                   // 0x005ce7d0: nop 
    func_005ce9b0();  // 5ce9b0                                 // 0x005ce7d4: jal 0x5ce9b0
    /* nop */                                                   // 0x005ce7d8: nop 
    goto label_0x5ce8a4;                                        // 0x005ce7dc: b 0x5ce8a4
    /* nop */                                                   // 0x005ce7e0: nop 
    func_005ceb00();  // 5ceb00                                 // 0x005ce7e4: jal 0x5ceb00
    /* nop */                                                   // 0x005ce7e8: nop 
    goto label_0x5ce8a4;                                        // 0x005ce7ec: b 0x5ce8a4
    /* nop */                                                   // 0x005ce7f0: nop 
    func_005ceed0();  // 5ceed0                                 // 0x005ce7f4: jal 0x5ceed0
    /* nop */                                                   // 0x005ce7f8: nop 
    goto label_0x5ce8a4;                                        // 0x005ce7fc: b 0x5ce8a4
    /* nop */                                                   // 0x005ce800: nop 
    func_005cf3d0();  // 5cf3d0                                 // 0x005ce804: jal 0x5cf3d0
    /* nop */                                                   // 0x005ce808: nop 
    goto label_0x5ce8a4;                                        // 0x005ce80c: b 0x5ce8a4
    /* nop */                                                   // 0x005ce810: nop 
    func_005cf640();  // 5cf640                                 // 0x005ce814: jal 0x5cf640
    /* nop */                                                   // 0x005ce818: nop 
    goto label_0x5ce8a4;                                        // 0x005ce81c: b 0x5ce8a4
    /* nop */                                                   // 0x005ce820: nop 
    func_005cfa90();  // 5cfa90                                 // 0x005ce824: jal 0x5cfa90
    /* nop */                                                   // 0x005ce828: nop 
    goto label_0x5ce8a4;                                        // 0x005ce82c: b 0x5ce8a4
    /* nop */                                                   // 0x005ce830: nop 
    func_005cfb30();  // 5cfb30                                 // 0x005ce834: jal 0x5cfb30
    /* nop */                                                   // 0x005ce838: nop 
    goto label_0x5ce8a4;                                        // 0x005ce83c: b 0x5ce8a4
    /* nop */                                                   // 0x005ce840: nop 
    func_005cfc50();  // 5cfc50                                 // 0x005ce844: jal 0x5cfc50
    /* nop */                                                   // 0x005ce848: nop 
    goto label_0x5ce8a4;                                        // 0x005ce84c: b 0x5ce8a4
    /* nop */                                                   // 0x005ce850: nop 
    func_005ceb70();  // 5ceb70                                 // 0x005ce854: jal 0x5ceb70
    /* nop */                                                   // 0x005ce858: nop 
    goto label_0x5ce8a4;                                        // 0x005ce85c: b 0x5ce8a4
    /* nop */                                                   // 0x005ce860: nop 
    func_005cfff0();  // 5cfff0                                 // 0x005ce864: jal 0x5cfff0
    /* nop */                                                   // 0x005ce868: nop 
    goto label_0x5ce8a4;                                        // 0x005ce86c: b 0x5ce8a4
    /* nop */                                                   // 0x005ce870: nop 
    func_005d3a00();  // 5d3a00                                 // 0x005ce874: jal 0x5d3a00
    /* nop */                                                   // 0x005ce878: nop 
    goto label_0x5ce8a4;                                        // 0x005ce87c: b 0x5ce8a4
    /* nop */                                                   // 0x005ce880: nop 
    func_005d3d80();  // 5d3d80                                 // 0x005ce884: jal 0x5d3d80
    /* nop */                                                   // 0x005ce888: nop 
    goto label_0x5ce8a4;                                        // 0x005ce88c: b 0x5ce8a4
    /* nop */                                                   // 0x005ce890: nop 
    func_005ce900();  // 5ce900                                 // 0x005ce894: jal 0x5ce900
    /* nop */                                                   // 0x005ce898: nop 
    goto label_0x5ce8b8;                                        // 0x005ce89c: b 0x5ce8b8
    ra = *(int64_t*)(sp);                                       // 0x005ce8a0: ld $ra, 0($sp)
label_0x5ce8a4:
    func_001ac0f0();  // 1ac0f0                                 // 0x005ce8a4: jal 0x1ac0f0
    /* nop */                                                   // 0x005ce8a8: nop 
    func_001af5c0();  // 1af5c0                                 // 0x005ce8ac: jal 0x1af5c0
    /* nop */                                                   // 0x005ce8b0: nop 
    ra = *(int64_t*)(sp);                                       // 0x005ce8b4: ld $ra, 0($sp)
label_0x5ce8b8:
    return;                                                     // 0x005ce8b8: jr $ra
    sp = sp + 0x10;                                             // 0x005ce8bc: addiu $sp, $sp, 0x10
}