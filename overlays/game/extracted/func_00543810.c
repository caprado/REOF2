void func_00543810() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00543810: addiu $sp, $sp, -0x20
    v1 = 0x48 << 16;                                            // 0x00543814: lui $v1, 0x48
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00543818: sd $ra, 0x10($sp)
    v1 = 0x00479721;  // v1 + -0x68df                           // 0x0054381c: addiu $v1, $v1, -0x68df
    *(vec128_t*)(sp) = s0;                                      // 0x00543820: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0xad0);                             // 0x00543824: lbu $a1, 0xad0($a0)
    s0 = a0;                                                    // 0x00543828: move $s0, $a0
    a0 = a1 << 1;                                               // 0x0054382c: sll $a0, $a1, 1
    a0 = a0 + a1;                                               // 0x00543830: addu $a0, $a0, $a1
    a0 = a0 << 5;                                               // 0x00543834: sll $a0, $a0, 5
    v1 = v1 + a0;                                               // 0x00543838: addu $v1, $v1, $a0
    v1 = *(uint8_t*)(v1);                                       // 0x0054383c: lbu $v1, 0($v1)
    if (v1 == 0) goto label_0x5438c0;                           // 0x00543840: beqz $v1, 0x5438c0
    at = 0x49 << 16;                                            // 0x00543844: lui $at, 0x49
    v1 = *(uint8_t*)((s0) + 3);                                 // 0x00543848: lbu $v1, 3($s0)
    v0 = g_004912bd;  // Global at 0x004912bd                   // 0x0054384c: lbu $v0, 0x12bd($at)
    if (v1 != v0) goto label_0x543864;                          // 0x00543850: bne $v1, $v0, 0x543864
    /* nop */                                                   // 0x00543854: nop 
    at = 0x31 << 16;                                            // 0x00543858: lui $at, 0x31
    func_005438d0();  // 5438d0                                 // 0x0054385c: jal 0x5438d0
    a0 = g_003137bc;  // Global at 0x003137bc                   // 0x00543860: lbu $a0, 0x37bc($at)
label_0x543864:
    at = 0x49 << 16;                                            // 0x00543864: lui $at, 0x49
    v0 = 0x48 << 16;                                            // 0x00543868: lui $v0, 0x48
    v1 = g_004912bd;  // Global at 0x004912bd                   // 0x0054386c: lbu $v1, 0x12bd($at)
    v0 = 0x0047bd25;  // v0 + -0x42db                           // 0x00543870: addiu $v0, $v0, -0x42db
    v0 = v0 + v1;                                               // 0x00543874: addu $v0, $v0, $v1
    *(uint8_t*)(v0) = 0;                                        // 0x00543878: sb $zero, 0($v0)
    func_00550920();  // 550920                                 // 0x0054387c: jal 0x550920
    a0 = *(uint8_t*)((s0) + 0xad0);                             // 0x00543880: lbu $a0, 0xad0($s0)
    if (v0 == 0) goto label_0x5438b8;                           // 0x00543884: beqz $v0, 0x5438b8
    a0 = s0;                                                    // 0x00543888: move $a0, $s0
    v1 = *(uint8_t*)((v0) + 0x30);                              // 0x0054388c: lbu $v1, 0x30($v0)
    if (v1 != 0) goto label_0x5438b4;                           // 0x00543890: bnez $v1, 0x5438b4
    at = 0x49 << 16;                                            // 0x00543894: lui $at, 0x49
    a0 = *(uint8_t*)((s0) + 3);                                 // 0x00543898: lbu $a0, 3($s0)
    v1 = g_004912bd;  // Global at 0x004912bd                   // 0x0054389c: lbu $v1, 0x12bd($at)
    if (a0 != v1) goto label_0x5438b4;                          // 0x005438a0: bne $a0, $v1, 0x5438b4
    /* nop */                                                   // 0x005438a4: nop 
    a1 = *(uint8_t*)((v0) + 0x48);                              // 0x005438a8: lbu $a1, 0x48($v0)
    func_005438d0();  // 5438d0                                 // 0x005438ac: jal 0x5438d0
    a0 = *(uint8_t*)((v0) + 0x44);                              // 0x005438b0: lbu $a0, 0x44($v0)
label_0x5438b4:
    a0 = s0;                                                    // 0x005438b4: move $a0, $s0
label_0x5438b8:
    func_00543dc0();  // 543dc0                                 // 0x005438b8: jal 0x543dc0
    a1 = 0x12;                                                  // 0x005438bc: addiu $a1, $zero, 0x12
label_0x5438c0:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005438c0: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005438c4: lq $s0, 0($sp)
    return;                                                     // 0x005438c8: jr $ra
    sp = sp + 0x20;                                             // 0x005438cc: addiu $sp, $sp, 0x20
}