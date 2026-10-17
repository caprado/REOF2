void func_005a3510() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005a3510: addiu $sp, $sp, -0x20
    v0 = 0xff;                                                  // 0x005a3514: addiu $v0, $zero, 0xff
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005a3518: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005a351c: sq $s0, 0($sp)
    v1 = *(uint16_t*)((a0) + 0x546);                            // 0x005a3520: lhu $v1, 0x546($a0)
    s0 = a0;                                                    // 0x005a3524: move $s0, $a0
    v1 = v1 | 0x1f;                                             // 0x005a3528: ori $v1, $v1, 0x1f
    *(uint16_t*)((a0) + 0x546) = v1;                            // 0x005a352c: sh $v1, 0x546($a0)
    func_0063b190();  // 63b190                                 // 0x005a3530: jal 0x63b190
    *(uint8_t*)((a0) + 0x32) = v0;                              // 0x005a3534: sb $v0, 0x32($a0)
    if (v0 == 0) goto label_0x5a3544;                           // 0x005a3538: beqz $v0, 0x5a3544
    /* nop */                                                   // 0x005a353c: nop 
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x005a3540: sb $zero, 0xa($s0)
label_0x5a3544:
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x005a3544: lbu $v1, 0xa($s0)
    a1 = 1;                                                     // 0x005a3548: addiu $a1, $zero, 1
    if (v1 == a1) goto label_0x5a35d8;                          // 0x005a354c: beq $v1, $a1, 0x5a35d8
    /* nop */                                                   // 0x005a3550: nop 
    if (v1 == 0) goto label_0x5a3564;                           // 0x005a3554: beqz $v1, 0x5a3564
    /* nop */                                                   // 0x005a3558: nop 
    goto label_0x5a35dc;                                        // 0x005a355c: b 0x5a35dc
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005a3560: ld $ra, 0x10($sp)
label_0x5a3564:
    v1 = v1 + 1;                                                // 0x005a3564: addiu $v1, $v1, 1
    v0 = 0xa0;                                                  // 0x005a3568: addiu $v0, $zero, 0xa0
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x005a356c: sb $v1, 0xa($s0)
    a0 = s0;                                                    // 0x005a3570: move $a0, $s0
    *(uint8_t*)((s0) + 0x54b) = v0;                             // 0x005a3574: sb $v0, 0x54b($s0)
    v0 = *(int32_t*)((s0) + 0xbb8);                             // 0x005a3578: lw $v0, 0xbb8($s0)
    v0 = v0 | 0x140;                                            // 0x005a357c: ori $v0, $v0, 0x140
    *(uint32_t*)((s0) + 0xbb8) = v0;                            // 0x005a3580: sw $v0, 0xbb8($s0)
    *(uint8_t*)((s0) + 0xd14) = a1;                             // 0x005a3584: sb $a1, 0xd14($s0)
    func_0063b140();  // 63b140                                 // 0x005a3588: jal 0x63b140
    *(uint16_t*)((s0) + 0x540) = 0;                             // 0x005a358c: sh $zero, 0x540($s0)
    *(uint32_t*)((s0) + 0x4e4) = 0;                             // 0x005a3590: sw $zero, 0x4e4($s0)
    *(uint32_t*)((s0) + 0x4e8) = 0;                             // 0x005a3594: sw $zero, 0x4e8($s0)
    *(uint32_t*)((s0) + 0x4ec) = 0;                             // 0x005a3598: sw $zero, 0x4ec($s0)
    v0 = *(uint8_t*)((s0) + 2);                                 // 0x005a359c: lbu $v0, 2($s0)
    if (v0 != 0) goto label_0x5a35b4;                           // 0x005a35a0: bnez $v0, 0x5a35b4
    a0 = s0;                                                    // 0x005a35a4: move $a0, $s0
    func_001af880();  // 1af880                                 // 0x005a35a8: jal 0x1af880
    a0 = *(uint8_t*)((s0) + 3);                                 // 0x005a35ac: lbu $a0, 3($s0)
    a0 = s0;                                                    // 0x005a35b0: move $a0, $s0
label_0x5a35b4:
    func_001afb80();  // 1afb80                                 // 0x005a35b4: jal 0x1afb80
    /* nop */                                                   // 0x005a35b8: nop 
    v1 = 1;                                                     // 0x005a35bc: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x5a35d8;                          // 0x005a35c0: bne $v0, $v1, 0x5a35d8
    at = 0x49 << 16;                                            // 0x005a35c4: lui $at, 0x49
    a0 = s0;                                                    // 0x005a35c8: move $a0, $s0
    g_00491347 = v1;  // Global at 0x00491347                   // 0x005a35cc: sb $v1, 0x1347($at)
    func_001b83f0();  // 1b83f0                                 // 0x005a35d0: jal 0x1b83f0
    a1 = 0;                                                     // 0x005a35d4: move $a1, $zero
label_0x5a35d8:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005a35d8: ld $ra, 0x10($sp)
label_0x5a35dc:
    s0 = *(vec128_t*)(sp);                                      // 0x005a35dc: lq $s0, 0($sp)
    return;                                                     // 0x005a35e0: jr $ra
    sp = sp + 0x20;                                             // 0x005a35e4: addiu $sp, $sp, 0x20
}