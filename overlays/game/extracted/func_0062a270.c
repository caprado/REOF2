void func_0062a270() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0062a270: addiu $sp, $sp, -0x20
    a2 = 0x19;                                                  // 0x0062a274: addiu $a2, $zero, 0x19
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0062a278: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0062a27c: sq $s0, 0($sp)
    FPU_F12 = *(float*)((a0) + 0xbe4);  // Load float           // 0x0062a280: lwc1 $f12, 0xbe4($a0)
    a1 = *(int32_t*)((a0) + 0xca8);                             // 0x0062a284: lw $a1, 0xca8($a0)
    FPU_F13 = *(float*)((a0) + 0xbe8);  // Load float           // 0x0062a288: lwc1 $f13, 0xbe8($a0)
    func_006129c0();  // 6129c0                                 // 0x0062a28c: jal 0x6129c0
    s0 = a0;                                                    // 0x0062a290: move $s0, $a0
    a0 = *(uint8_t*)((s0) + 0xbb0);                             // 0x0062a294: lbu $a0, 0xbb0($s0)
    v0 = 0x76 << 16;                                            // 0x0062a298: lui $v0, 0x76
    v0 = 0x00760669;  // v0 + 0x669                             // 0x0062a29c: addiu $v0, $v0, 0x669
    v1 = a0 << 1;                                               // 0x0062a2a0: sll $v1, $a0, 1
    v1 = v1 + a0;                                               // 0x0062a2a4: addu $v1, $v1, $a0
    v1 = v1 << 5;                                               // 0x0062a2a8: sll $v1, $v1, 5
    v0 = v0 + v1;                                               // 0x0062a2ac: addu $v0, $v0, $v1
    v0 = *(uint8_t*)(v0);                                       // 0x0062a2b0: lbu $v0, 0($v0)
    if (v0 != 0) goto label_0x62a2dc;                           // 0x0062a2b4: bnez $v0, 0x62a2dc
    /* nop */                                                   // 0x0062a2b8: nop 
    v1 = *(uint8_t*)((s0) + 9);                                 // 0x0062a2bc: lbu $v1, 9($s0)
    v0 = (v1 < 4) ? 1 : 0;                                      // 0x0062a2c0: slti $v0, $v1, 4
    if (v0 != 0) goto label_0x62a2dc;                           // 0x0062a2c4: bnez $v0, 0x62a2dc
    at = (v1 < 9) ? 1 : 0;                                      // 0x0062a2c8: slti $at, $v1, 9
    if (at == 0) goto label_0x62a2dc;                           // 0x0062a2cc: beqz $at, 0x62a2dc
    a0 = s0;                                                    // 0x0062a2d0: move $a0, $s0
    func_00612150();  // 612150                                 // 0x0062a2d4: jal 0x612150
    a1 = 0xfa;                                                  // 0x0062a2d8: addiu $a1, $zero, 0xfa
label_0x62a2dc:
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x0062a2dc: lbu $v0, 0xa($s0)
    if (v0 != 0) goto label_0x62a300;                           // 0x0062a2e0: bnez $v0, 0x62a300
    v1 = 1;                                                     // 0x0062a2e4: addiu $v1, $zero, 1
    v0 = 0xff;                                                  // 0x0062a2e8: addiu $v0, $zero, 0xff
    *(uint8_t*)((s0) + 1) = v1;                                 // 0x0062a2ec: sb $v1, 1($s0)
    *(uint8_t*)((s0) + 0xce6) = v0;                             // 0x0062a2f0: sb $v0, 0xce6($s0)
    *(uint8_t*)((s0) + 0xce5) = v0;                             // 0x0062a2f4: sb $v0, 0xce5($s0)
    *(uint8_t*)((s0) + 0xce4) = v0;                             // 0x0062a2f8: sb $v0, 0xce4($s0)
    *(uint8_t*)((s0) + 0xce7) = v0;                             // 0x0062a2fc: sb $v0, 0xce7($s0)
label_0x62a300:
    v1 = *(uint8_t*)((s0) + 9);                                 // 0x0062a300: lbu $v1, 9($s0)
    v0 = 0x72 << 16;                                            // 0x0062a304: lui $v0, 0x72
    v0 = 0x0071f680;  // v0 + -0x980                            // 0x0062a308: addiu $v0, $v0, -0x980
    v1 = v1 << 2;                                               // 0x0062a30c: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x0062a310: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x0062a314: lw $v0, 0($v0)
    /* call function at address in v0 */                        // 0x0062a318: jalr $v0
    a0 = s0;                                                    // 0x0062a31c: move $a0, $s0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0062a320: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0062a324: lq $s0, 0($sp)
    return;                                                     // 0x0062a328: jr $ra
    sp = sp + 0x20;                                             // 0x0062a32c: addiu $sp, $sp, 0x20
}