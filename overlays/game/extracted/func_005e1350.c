void func_005e1350() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005e1350: addiu $sp, $sp, -0x20
    a2 = 0xb;                                                   // 0x005e1354: addiu $a2, $zero, 0xb
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005e1358: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005e135c: sq $s0, 0($sp)
    FPU_F12 = *(float*)((a0) + 0xbe4);  // Load float           // 0x005e1360: lwc1 $f12, 0xbe4($a0)
    a1 = *(int32_t*)((a0) + 0xca8);                             // 0x005e1364: lw $a1, 0xca8($a0)
    FPU_F13 = *(float*)((a0) + 0xbe8);  // Load float           // 0x005e1368: lwc1 $f13, 0xbe8($a0)
    func_006129c0();  // 6129c0                                 // 0x005e136c: jal 0x6129c0
    s0 = a0;                                                    // 0x005e1370: move $s0, $a0
    v1 = *(uint8_t*)((s0) + 9);                                 // 0x005e1374: lbu $v1, 9($s0)
    v0 = (v1 < 4) ? 1 : 0;                                      // 0x005e1378: slti $v0, $v1, 4
    if (v0 != 0) goto label_0x5e1394;                           // 0x005e137c: bnez $v0, 0x5e1394
    at = (v1 < 8) ? 1 : 0;                                      // 0x005e1380: slti $at, $v1, 8
    if (at == 0) goto label_0x5e1394;                           // 0x005e1384: beqz $at, 0x5e1394
    a0 = s0;                                                    // 0x005e1388: move $a0, $s0
    func_00612150();  // 612150                                 // 0x005e138c: jal 0x612150
    a1 = 0xfa;                                                  // 0x005e1390: addiu $a1, $zero, 0xfa
label_0x5e1394:
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x005e1394: lbu $v0, 0xa($s0)
    if (v0 != 0) goto label_0x5e13b0;                           // 0x005e1398: bnez $v0, 0x5e13b0
    v0 = 1;                                                     // 0x005e139c: addiu $v0, $zero, 1
    a0 = s0;                                                    // 0x005e13a0: move $a0, $s0
    func_0057d400();  // 57d400                                 // 0x005e13a4: jal 0x57d400
    *(uint8_t*)((s0) + 1) = v0;                                 // 0x005e13a8: sb $v0, 1($s0)
    *(float*)((s0) + 0xb8) = FPU_F0;  // Store float            // 0x005e13ac: swc1 $f0, 0xb8($s0)
label_0x5e13b0:
    v1 = *(uint8_t*)((s0) + 9);                                 // 0x005e13b0: lbu $v1, 9($s0)
    v0 = 0x72 << 16;                                            // 0x005e13b4: lui $v0, 0x72
    v0 = 0x0071cb10;  // v0 + -0x34f0                           // 0x005e13b8: addiu $v0, $v0, -0x34f0
    v1 = v1 << 2;                                               // 0x005e13bc: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x005e13c0: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x005e13c4: lw $v0, 0($v0)
    /* call function at address in v0 */                        // 0x005e13c8: jalr $v0
    a0 = s0;                                                    // 0x005e13cc: move $a0, $s0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005e13d0: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005e13d4: lq $s0, 0($sp)
    return;                                                     // 0x005e13d8: jr $ra
    sp = sp + 0x20;                                             // 0x005e13dc: addiu $sp, $sp, 0x20
}