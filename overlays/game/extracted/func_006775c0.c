void func_006775c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x006775c0: addiu $sp, $sp, -0x50
    v0 = 0x3f80 << 16;                                          // 0x006775c4: lui $v0, 0x3f80
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006775c8: sd $ra, 0x10($sp)
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006775cc: mtc1 $v0, $f12
    *(vec128_t*)(sp) = s0;                                      // 0x006775d0: sq $s0, 0($sp)
    func_0055eb00();  // 55eb00                                 // 0x006775d4: jal 0x55eb00
    s0 = a0;                                                    // 0x006775d8: move $s0, $a0
    v1 = (int64_t)v0 << 0x38;                                   // 0x006775dc: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x006775e0: dsra32 $v1, $v1, 0x18
    v0 = 2;                                                     // 0x006775e4: addiu $v0, $zero, 2
    if (v1 != v0) goto label_0x677600;                          // 0x006775e8: bne $v1, $v0, 0x677600
    a0 = s0;                                                    // 0x006775ec: move $a0, $s0
    func_00687ad0();  // 687ad0                                 // 0x006775f0: jal 0x687ad0
    /* nop */                                                   // 0x006775f4: nop 
    if (v0 != 0) goto label_0x67768c;                           // 0x006775f8: bnez $v0, 0x67768c
    /* nop */                                                   // 0x006775fc: nop 
label_0x677600:
    v0 = 0x42dc << 16;                                          // 0x00677600: lui $v0, 0x42dc
    *(uint32_t*)((sp) + 0x20) = 0;                              // 0x00677604: sw $zero, 0x20($sp)
    *(uint32_t*)((sp) + 0x24) = v0;                             // 0x00677608: sw $v0, 0x24($sp)
    a0 = s0;                                                    // 0x0067760c: move $a0, $s0
    v0 = 0x4316 << 16;                                          // 0x00677610: lui $v0, 0x4316
    a1 = sp + 0x20;                                             // 0x00677614: addiu $a1, $sp, 0x20
    *(uint32_t*)((sp) + 0x28) = v0;                             // 0x00677618: sw $v0, 0x28($sp)
    a3 = sp + 0x40;                                             // 0x0067761c: addiu $a3, $sp, 0x40
    a2 = *(int16_t*)((s0) + 0x92);                              // 0x00677620: lh $a2, 0x92($s0)
    func_005f3210();  // 5f3210                                 // 0x00677624: jal 0x5f3210
    t0 = sp + 0x30;                                             // 0x00677628: addiu $t0, $sp, 0x30
    v1 = 1;                                                     // 0x0067762c: addiu $v1, $zero, 1
    if (v0 == v1) goto label_0x677670;                          // 0x00677630: beq $v0, $v1, 0x677670
    /* nop */                                                   // 0x00677634: nop 
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x00677638: lbu $v0, 0xa($s0)
    a0 = s0;                                                    // 0x0067763c: move $a0, $s0
    a1 = 0x34;                                                  // 0x00677640: addiu $a1, $zero, 0x34
    a2 = 0;                                                     // 0x00677644: move $a2, $zero
    v0 = v0 + 1;                                                // 0x00677648: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0067764c: sb $v0, 0xa($s0)
    v0 = *(uint8_t*)((s0) + 0x115);                             // 0x00677650: lbu $v0, 0x115($s0)
    v0 = v0 | 1;                                                // 0x00677654: ori $v0, $v0, 1
    func_00686670();  // 686670                                 // 0x00677658: jal 0x686670
    *(uint8_t*)((s0) + 0x115) = v0;                             // 0x0067765c: sb $v0, 0x115($s0)
    func_0055efb0();  // 55efb0                                 // 0x00677660: jal 0x55efb0
    a0 = s0;                                                    // 0x00677664: move $a0, $s0
    goto label_0x677690;                                        // 0x00677668: b 0x677690
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0067766c: ld $ra, 0x10($sp)
label_0x677670:
    v0 = 0x4220 << 16;                                          // 0x00677670: lui $v0, 0x4220
    a2 = 0x72 << 16;                                            // 0x00677674: lui $a2, 0x72
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00677678: mtc1 $v0, $f12
    a0 = s0;                                                    // 0x0067767c: move $a0, $s0
    a1 = s0 + 0xc60;                                            // 0x00677680: addiu $a1, $s0, 0xc60
    func_00615db0();  // 615db0                                 // 0x00677684: jal 0x615db0
    a2 = 0x007267c8;  // a2 + 0x67c8                            // 0x00677688: addiu $a2, $a2, 0x67c8
label_0x67768c:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0067768c: ld $ra, 0x10($sp)
label_0x677690:
    s0 = *(vec128_t*)(sp);                                      // 0x00677690: lq $s0, 0($sp)
    return;                                                     // 0x00677694: jr $ra
    sp = sp + 0x50;                                             // 0x00677698: addiu $sp, $sp, 0x50
}