void func_00702570() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00702570: addiu $sp, $sp, -0x30
    *(uint64_t*)(sp) = s0;                                      // 0x00702574: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x00702578: move $s0, $a0
    *(uint64_t*)((sp) + 8) = s1;                                // 0x0070257c: sd $s1, 8($sp)
    s1 = a1;                                                    // 0x00702580: move $s1, $a1
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x00702584: sd $s2, 0x10($sp)
    s2 = a2;                                                    // 0x00702588: move $s2, $a2
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x0070258c: sd $s3, 0x18($sp)
    s3 = a3;                                                    // 0x00702590: move $s3, $a3
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00702594: sd $ra, 0x20($sp)
    if (s0 != 0) goto label_0x7025b4;                           // 0x00702598: bnez $s0, 0x7025b4
    a0 = 0x30;                                                  // 0x0070259c: addiu $a0, $zero, 0x30
    func_00714330();  // 714330                                 // 0x007025a0: jal 0x714330
    /* nop */                                                   // 0x007025a4: nop 
    s0 = v0;                                                    // 0x007025a8: move $s0, $v0
    if (s0 == 0) { s0 = *(int64_t*)(sp); goto label_0x7025f4; } // 0x007025ac: beqzl $s0, 0x7025f4
    /* (delay slot executed only when the branch above is taken) */  // 0x007025b0: ld $s0, 0($sp)
label_0x7025b4:
    a1 = s1;                                                    // 0x007025b4: move $a1, $s1
    func_00702ca0();  // 702ca0                                 // 0x007025b8: jal 0x702ca0
    a0 = s0;                                                    // 0x007025bc: move $a0, $s0
    func_00713cf0();  // 713cf0                                 // 0x007025c0: jal 0x713cf0
    a0 = s0 + 0x20;                                             // 0x007025c4: addiu $a0, $s0, 0x20
    v0 = 0x70 << 16;                                            // 0x007025c8: lui $v0, 0x70
    v1 = 0x74 << 16;                                            // 0x007025cc: lui $v1, 0x74
    v0 = 0x00702828;  // v0 + 0x2828                            // 0x007025d0: addiu $v0, $v0, 0x2828
    v1 = 0x00744fe8;  // v1 + 0x4fe8                            // 0x007025d4: addiu $v1, $v1, 0x4fe8
    *(uint32_t*)((s0) + 0x14) = s2;                             // 0x007025d8: sw $s2, 0x14($s0)
    *(uint32_t*)((s0) + 0xc) = v1;                              // 0x007025dc: sw $v1, 0xc($s0)
    *(uint32_t*)((s0) + 0x18) = s3;                             // 0x007025e0: sw $s3, 0x18($s0)
    *(uint32_t*)((s0) + 0x2c) = 0;                              // 0x007025e4: sw $zero, 0x2c($s0)
    *(uint32_t*)((s0) + 0x1c) = v0;                             // 0x007025e8: sw $v0, 0x1c($s0)
    v0 = s0;                                                    // 0x007025ec: move $v0, $s0
    s0 = *(int64_t*)(sp);                                       // 0x007025f0: ld $s0, 0($sp)
label_0x7025f4:
    s1 = *(int64_t*)((sp) + 8);                                 // 0x007025f4: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x007025f8: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x007025fc: ld $s3, 0x18($sp)
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00702600: ld $ra, 0x20($sp)
    return;                                                     // 0x00702604: jr $ra
    sp = sp + 0x30;                                             // 0x00702608: addiu $sp, $sp, 0x30
}