void func_0054e930() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xb0;                                            // 0x0054e930: addiu $sp, $sp, -0xb0
    a2 = 0x71 << 16;                                            // 0x0054e934: lui $a2, 0x71
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x0054e938: sd $ra, 0x30($sp)
    a2 = 0x007173e0;  // a2 + 0x73e0                            // 0x0054e93c: addiu $a2, $a2, 0x73e0
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0054e940: sq $s2, 0x20($sp)
    a1 = sp + 0xa0;                                             // 0x0054e944: addiu $a1, $sp, 0xa0
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0054e948: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0054e94c: sq $s0, 0($sp)
    v1 = g_007173e0;  // Global at 0x007173e0                   // 0x0054e950: ld $v1, 0($a2)
    FPU_F0 = *(float*)((a2) + 8);  // Load float                // 0x0054e954: lwc1 $f0, 8($a2)
    *(uint64_t*)(a1) = v1;                                      // 0x0054e958: sd $v1, 0($a1)
    *(float*)((a1) + 8) = FPU_F0;  // Store float               // 0x0054e95c: swc1 $f0, 8($a1)
    s0 = *(int32_t*)((a0) + 0x24);                              // 0x0054e960: lw $s0, 0x24($a0)
    if (s0 == 0) goto label_0x54eaa0;                           // 0x0054e964: beqz $s0, 0x54eaa0
    s1 = a0;                                                    // 0x0054e968: move $s1, $a0
    v1 = *(uint8_t*)((s0) + 3);                                 // 0x0054e96c: lbu $v1, 3($s0)
    v0 = 0x36 << 16;                                            // 0x0054e970: lui $v0, 0x36
    v0 = 0x003586d0;  // v0 + -0x7930                           // 0x0054e974: addiu $v0, $v0, -0x7930
    v1 = v1 << 3;                                               // 0x0054e978: sll $v1, $v1, 3
    v0 = v0 + v1;                                               // 0x0054e97c: addu $v0, $v0, $v1
    s2 = *(int32_t*)(v0);                                       // 0x0054e980: lw $s2, 0($v0)
    func_0018fba0();  // 18fba0                                 // 0x0054e984: jal 0x18fba0
    a0 = sp + 0x40;                                             // 0x0054e988: addiu $a0, $sp, 0x40
    a1 = *(int16_t*)((s0) + 0x92);                              // 0x0054e98c: lh $a1, 0x92($s0)
    a0 = 0;                                                     // 0x0054e990: move $a0, $zero
    a2 = 0;                                                     // 0x0054e994: move $a2, $zero
    func_00343210();  // 343210                                 // 0x0054e998: jal 0x343210
    a3 = sp + 0x40;                                             // 0x0054e99c: addiu $a3, $sp, 0x40
    v1 = *(uint16_t*)((s0) + 0xbd2);                            // 0x0054e9a0: lhu $v1, 0xbd2($s0)
    v0 = 1;                                                     // 0x0054e9a4: addiu $v0, $zero, 1
    v1 = v1 << 4;                                               // 0x0054e9a8: sll $v1, $v1, 4
    v1 = v1 + s2;                                               // 0x0054e9ac: addu $v1, $v1, $s2
    v1 = *(uint8_t*)((v1) + 5);                                 // 0x0054e9b0: lbu $v1, 5($v1)
    if (v1 == v0) goto label_0x54e9c0;                          // 0x0054e9b4: beq $v1, $v0, 0x54e9c0
    v0 = 0xe;                                                   // 0x0054e9b8: addiu $v0, $zero, 0xe
    v0 = 0x15;                                                  // 0x0054e9bc: addiu $v0, $zero, 0x15
label_0x54e9c0:
    s2 = v0 << 2;                                               // 0x0054e9c0: sll $s2, $v0, 2
    a0 = sp + 0xa0;                                             // 0x0054e9c4: addiu $a0, $sp, 0xa0
    v0 = *(int32_t*)((s0) + 0x34);                              // 0x0054e9c8: lw $v0, 0x34($s0)
    v0 = v0 + s2;                                               // 0x0054e9cc: addu $v0, $v0, $s2
    a2 = *(int32_t*)((v0) + 0x820);                             // 0x0054e9d0: lw $a2, 0x820($v0)
    func_00191780();  // 191780                                 // 0x0054e9d4: jal 0x191780
    a1 = a0;                                                    // 0x0054e9d8: move $a1, $a0
    v0 = *(int32_t*)((s0) + 0x34);                              // 0x0054e9dc: lw $v0, 0x34($s0)
    v0 = v0 + s2;                                               // 0x0054e9e0: addu $v0, $v0, $s2
    a1 = *(int32_t*)((v0) + 0x820);                             // 0x0054e9e4: lw $a1, 0x820($v0)
    func_0018fe90();  // 18fe90                                 // 0x0054e9e8: jal 0x18fe90
    a0 = sp + 0x90;                                             // 0x0054e9ec: addiu $a0, $sp, 0x90
    a0 = sp + 0x90;                                             // 0x0054e9f0: addiu $a0, $sp, 0x90
    a2 = sp + 0xa0;                                             // 0x0054e9f4: addiu $a2, $sp, 0xa0
    func_003434f0();  // 3434f0                                 // 0x0054e9f8: jal 0x3434f0
    a1 = a0;                                                    // 0x0054e9fc: move $a1, $a0
    func_00626f40();  // 626f40                                 // 0x0054ea00: jal 0x626f40
    a0 = 0x65;                                                  // 0x0054ea04: addiu $a0, $zero, 0x65
    if (v0 == 0) goto label_0x54eaa0;                           // 0x0054ea08: beqz $v0, 0x54eaa0
    s0 = v0;                                                    // 0x0054ea0c: move $s0, $v0
    a0 = s0;                                                    // 0x0054ea10: move $a0, $s0
    a1 = 0x65;                                                  // 0x0054ea14: addiu $a1, $zero, 0x65
    func_006279e0();  // 6279e0                                 // 0x0054ea18: jal 0x6279e0
    a2 = 0;                                                     // 0x0054ea1c: move $a2, $zero
    a2 = *(uint16_t*)((s0) + 0x206);                            // 0x0054ea20: lhu $a2, 0x206($s0)
    a0 = s0;                                                    // 0x0054ea24: move $a0, $s0
    func_00564530();  // 564530                                 // 0x0054ea28: jal 0x564530
    a1 = sp + 0x88;                                             // 0x0054ea2c: addiu $a1, $sp, 0x88
    v0 = 0x55 << 16;                                            // 0x0054ea30: lui $v0, 0x55
    v1 = 0x34 << 16;                                            // 0x0054ea34: lui $v1, 0x34
    v0 = 0x0054ebe0;  // v0 + -0x1420                           // 0x0054ea38: addiu $v0, $v0, -0x1420
    v1 = 0x003463b0;  // v1 + 0x63b0                            // 0x0054ea3c: addiu $v1, $v1, 0x63b0
    *(uint32_t*)((s0) + 0x14) = v0;                             // 0x0054ea40: sw $v0, 0x14($s0)
    a0 = s0 + 0x50;                                             // 0x0054ea44: addiu $a0, $s0, 0x50
    *(uint8_t*)((s0) + 4) = 0;                                  // 0x0054ea48: sb $zero, 4($s0)
    v0 = 5;                                                     // 0x0054ea4c: addiu $v0, $zero, 5
    *(uint32_t*)((s0) + 0x18) = v1;                             // 0x0054ea50: sw $v1, 0x18($s0)
    a1 = sp + 0x40;                                             // 0x0054ea54: addiu $a1, $sp, 0x40
    *(uint8_t*)((s0) + 3) = v0;                                 // 0x0054ea58: sb $v0, 3($s0)
    FPU_F0 = *(float*)((sp) + 0x90);  // Load float             // 0x0054ea5c: lwc1 $f0, 0x90($sp)
    *(float*)((s0) + 0x44) = FPU_F0;  // Store float            // 0x0054ea60: swc1 $f0, 0x44($s0)
    *(uint32_t*)((s0) + 0x48) = 0;                              // 0x0054ea64: sw $zero, 0x48($s0)
    FPU_F0 = *(float*)((sp) + 0x98);  // Load float             // 0x0054ea68: lwc1 $f0, 0x98($sp)
    func_001912b0();  // 1912b0                                 // 0x0054ea6c: jal 0x1912b0
    *(float*)((s0) + 0x4c) = FPU_F0;  // Store float            // 0x0054ea70: swc1 $f0, 0x4c($s0)
    v1 = s0 + 0x50;                                             // 0x0054ea74: addiu $v1, $s0, 0x50
    v0 = 1 << 16;                                               // 0x0054ea78: lui $v0, 1
    *(uint32_t*)((s0) + 0x1f0) = v1;                            // 0x0054ea7c: sw $v1, 0x1f0($s0)
    v0 = 0x0001a193;  // v0 | 0xa193                            // 0x0054ea80: ori $v0, $v0, 0xa193
    *(uint32_t*)((s0) + 0x200) = v0;                            // 0x0054ea84: sw $v0, 0x200($s0)
    a0 = s0;                                                    // 0x0054ea88: move $a0, $s0
    a1 = *(int32_t*)((sp) + 0x88);                              // 0x0054ea8c: lw $a1, 0x88($sp)
    a2 = *(int32_t*)((sp) + 0x8c);                              // 0x0054ea90: lw $a2, 0x8c($sp)
    func_00627020();  // 627020                                 // 0x0054ea94: jal 0x627020
    a3 = -1;                                                    // 0x0054ea98: addiu $a3, $zero, -1
    *(uint32_t*)((s0) + 0x24) = s1;                             // 0x0054ea9c: sw $s1, 0x24($s0)
label_0x54eaa0:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x0054eaa0: ld $ra, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0054eaa4: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0054eaa8: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0054eaac: lq $s0, 0($sp)
    return;                                                     // 0x0054eab0: jr $ra
    sp = sp + 0xb0;                                             // 0x0054eab4: addiu $sp, $sp, 0xb0
}