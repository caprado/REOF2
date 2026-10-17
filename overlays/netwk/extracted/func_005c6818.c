void func_005c6818() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005c6818: addiu $sp, $sp, -0x20
    a1 = 0x1340;                                                // 0x005c681c: addiu $a1, $zero, 0x1340
    *(uint64_t*)(sp) = s0;                                      // 0x005c6820: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005c6824: sd $ra, 0x10($sp)
    func_001038a0();  // 1038a0                                 // 0x005c6828: jal 0x1038a0
    s0 = a0;                                                    // 0x005c682c: move $s0, $a0
    v1 = -1;                                                    // 0x005c6830: addiu $v1, $zero, -1
    v0 = 0xff;                                                  // 0x005c6834: addiu $v0, $zero, 0xff
    a0 = 4;                                                     // 0x005c6838: addiu $a0, $zero, 4
    *(uint8_t*)((s0) + 0x1328) = v0;                            // 0x005c683c: sb $v0, 0x1328($s0)
    *(uint32_t*)((s0) + 0x1318) = v1;                           // 0x005c6840: sw $v1, 0x1318($s0)
    *(uint8_t*)((s0) + 0x1324) = a0;                            // 0x005c6844: sb $a0, 0x1324($s0)
    *(uint32_t*)((s0) + 0x1300) = v1;                           // 0x005c6848: sw $v1, 0x1300($s0)
    *(uint32_t*)((s0) + 0x1304) = v1;                           // 0x005c684c: sw $v1, 0x1304($s0)
    *(uint32_t*)((s0) + 0x1308) = v1;                           // 0x005c6850: sw $v1, 0x1308($s0)
    *(uint32_t*)((s0) + 0x130c) = v1;                           // 0x005c6854: sw $v1, 0x130c($s0)
    *(uint32_t*)((s0) + 0x1310) = v1;                           // 0x005c6858: sw $v1, 0x1310($s0)
    *(uint32_t*)((s0) + 0x1314) = v1;                           // 0x005c685c: sw $v1, 0x1314($s0)
    *(uint8_t*)((s0) + 0x1320) = v0;                            // 0x005c6860: sb $v0, 0x1320($s0)
    *(uint8_t*)((s0) + 0x1321) = v0;                            // 0x005c6864: sb $v0, 0x1321($s0)
    *(uint8_t*)((s0) + 0x1322) = v0;                            // 0x005c6868: sb $v0, 0x1322($s0)
    *(uint8_t*)((s0) + 0x1323) = 0;                             // 0x005c686c: sb $zero, 0x1323($s0)
    *(uint8_t*)((s0) + 0x1325) = v0;                            // 0x005c6870: sb $v0, 0x1325($s0)
    *(uint8_t*)((s0) + 0x1326) = v0;                            // 0x005c6874: sb $v0, 0x1326($s0)
    *(uint8_t*)((s0) + 0x1327) = v0;                            // 0x005c6878: sb $v0, 0x1327($s0)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005c687c: ld $ra, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x005c6880: ld $s0, 0($sp)
    return;                                                     // 0x005c6884: jr $ra
    sp = sp + 0x20;                                             // 0x005c6888: addiu $sp, $sp, 0x20
}