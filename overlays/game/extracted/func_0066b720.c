/** @category game/state @status complete @author caprado */
void func_0066b720() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0066b720: addiu $sp, $sp, -0x20
    at = 0x49 << 16;                                            // 0x0066b724: lui $at, 0x49
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0066b728: sd $ra, 0x10($sp)
    v0 = 1;                                                     // 0x0066b72c: addiu $v0, $zero, 1
    *(vec128_t*)(sp) = s0;                                      // 0x0066b730: sq $s0, 0($sp)
    a1 = 0;                                                     // 0x0066b734: move $a1, $zero
    g_004911b8 = 0;  // Global at 0x004911b8                    // 0x0066b738: sw $zero, 0x11b8($at)
    at = 0x49 << 16;                                            // 0x0066b73c: lui $at, 0x49
    g_004911d0 = 0;  // Global at 0x004911d0                    // 0x0066b740: sw $zero, 0x11d0($at)
    at = 0x31 << 16;                                            // 0x0066b744: lui $at, 0x31
    g_003137c8 = v0;  // Global at 0x003137c8                   // 0x0066b748: sb $v0, 0x37c8($at)
    v0 = 4;                                                     // 0x0066b74c: addiu $v0, $zero, 4
    at = 0x49 << 16;                                            // 0x0066b750: lui $at, 0x49
    g_004911e0 = v0;  // Global at 0x004911e0                   // 0x0066b754: sw $v0, 0x11e0($at)
    at = 0x49 << 16;                                            // 0x0066b758: lui $at, 0x49
    g_004911c8 = 0;  // Global at 0x004911c8                    // 0x0066b75c: sw $zero, 0x11c8($at)
    v1 = 0x49 << 16;                                            // 0x0066b760: lui $v1, 0x49
    v1 = 0x004911a0;  // v1 + 0x11a0                            // 0x0066b764: addiu $v1, $v1, 0x11a0
label_0x66b768:
    v0 = a1 << 3;                                               // 0x0066b768: sll $v0, $a1, 3
    a0 = v1 + v0;                                               // 0x0066b76c: addu $a0, $v1, $v0
    a1 = a1 + 1;                                                // 0x0066b770: addiu $a1, $a1, 1
    *(uint32_t*)((a0) + 0x90) = 0;                              // 0x0066b774: sw $zero, 0x90($a0)
    v0 = (a1 < 3) ? 1 : 0;                                      // 0x0066b778: slti $v0, $a1, 3
    if (v0 != 0) goto label_0x66b768;                           // 0x0066b77c: bnez $v0, 0x66b768
    *(uint32_t*)((a0) + 0x94) = 0;                              // 0x0066b780: sw $zero, 0x94($a0)
    a3 = 0;                                                     // 0x0066b784: move $a3, $zero
    a2 = 0x49 << 16;                                            // 0x0066b788: lui $a2, 0x49
    a0 = -1;                                                    // 0x0066b78c: addiu $a0, $zero, -1
    a2 = 0x004911a0;  // a2 + 0x11a0                            // 0x0066b790: addiu $a2, $a2, 0x11a0
    v1 = a3 << 2;                                               // 0x0066b794: sll $v1, $a3, 2
label_0x66b798:
    v0 = a3 << 1;                                               // 0x0066b798: sll $v0, $a3, 1
    a1 = a2 + v1;                                               // 0x0066b79c: addu $a1, $a2, $v1
    v1 = a2 + v0;                                               // 0x0066b7a0: addu $v1, $a2, $v0
    *(uint32_t*)((a1) + 0xc8) = 0;                              // 0x0066b7a4: sw $zero, 0xc8($a1)
    v0 = a2 + a3;                                               // 0x0066b7a8: addu $v0, $a2, $a3
    *(uint16_t*)((v1) + 0xa8) = a0;                             // 0x0066b7ac: sh $a0, 0xa8($v1)
    *(uint8_t*)((v0) + 0xe8) = a3;                              // 0x0066b7b0: sb $a3, 0xe8($v0)
    a3 = a3 + 1;                                                // 0x0066b7b4: addiu $a3, $a3, 1
    v0 = (a3 < 8) ? 1 : 0;                                      // 0x0066b7b8: slti $v0, $a3, 8
    if (v0 != 0) goto label_0x66b798;                           // 0x0066b7bc: bnez $v0, 0x66b798
    v1 = a3 << 2;                                               // 0x0066b7c0: sll $v1, $a3, 2
    at = 0x31 << 16;                                            // 0x0066b7c4: lui $at, 0x31
    v1 = 0;                                                     // 0x0066b7c8: move $v1, $zero
    s0 = g_00313814;  // Global at 0x00313814                   // 0x0066b7cc: lw $s0, 0x3814($at)
    v0 = v1 << 2;                                               // 0x0066b7d0: sll $v0, $v1, 2
label_0x66b7d4:
    a0 = s0 + v0;                                               // 0x0066b7d4: addu $a0, $s0, $v0
    v0 = *(int32_t*)(a0);                                       // 0x0066b7d8: lw $v0, 0($a0)
    if (v0 == 0) goto label_0x66b7ec;                           // 0x0066b7dc: beqz $v0, 0x66b7ec
    /* nop */                                                   // 0x0066b7e0: nop 
    v0 = v0 + s0;                                               // 0x0066b7e4: addu $v0, $v0, $s0
    *(uint32_t*)(a0) = v0;                                      // 0x0066b7e8: sw $v0, 0($a0)
label_0x66b7ec:
    v1 = v1 + 1;                                                // 0x0066b7ec: addiu $v1, $v1, 1
    v0 = (v1 < 0x20) ? 1 : 0;                                   // 0x0066b7f0: slti $v0, $v1, 0x20
    if (v0 != 0) goto label_0x66b7d4;                           // 0x0066b7f4: bnez $v0, 0x66b7d4
    v0 = v1 << 2;                                               // 0x0066b7f8: sll $v0, $v1, 2
    at = 0x49 << 16;                                            // 0x0066b7fc: lui $at, 0x49
    v1 = g_004911d0;  // Global at 0x004911d0                   // 0x0066b800: lw $v1, 0x11d0($at)
    at = 0x49 << 16;                                            // 0x0066b804: lui $at, 0x49
    v1 = v1 << 2;                                               // 0x0066b808: sll $v1, $v1, 2
    v0 = g_004911e0;  // Global at 0x004911e0                   // 0x0066b80c: lw $v0, 0x11e0($at)
    v1 = s0 + v1;                                               // 0x0066b810: addu $v1, $s0, $v1
    v1 = *(int32_t*)(v1);                                       // 0x0066b814: lw $v1, 0($v1)
    v0 = v0 << 2;                                               // 0x0066b818: sll $v0, $v0, 2
    at = 0x49 << 16;                                            // 0x0066b81c: lui $at, 0x49
    g_004911a0 = v1;  // Global at 0x004911a0                   // 0x0066b820: sw $v1, 0x11a0($at)
    v0 = s0 + v0;                                               // 0x0066b824: addu $v0, $s0, $v0
    v0 = *(int32_t*)(v0);                                       // 0x0066b828: lw $v0, 0($v0)
    at = 0x49 << 16;                                            // 0x0066b82c: lui $at, 0x49
    g_004911b0 = v0;  // Global at 0x004911b0                   // 0x0066b830: sw $v0, 0x11b0($at)
    at = 0x49 << 16;                                            // 0x0066b834: lui $at, 0x49
    g_00491200 = s0;  // Global at 0x00491200                   // 0x0066b838: sw $s0, 0x1200($at)
    at = 0x49 << 16;                                            // 0x0066b83c: lui $at, 0x49
    func_005a8880();  // 5a8880                                 // 0x0066b840: jal 0x5a8880
    g_00491210 = s0;  // Global at 0x00491210                   // 0x0066b844: sw $s0, 0x1210($at)
    func_0066b860();  // 66b860                                 // 0x0066b848: jal 0x66b860
    a0 = s0;                                                    // 0x0066b84c: move $a0, $s0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0066b850: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0066b854: lq $s0, 0($sp)
    return;                                                     // 0x0066b858: jr $ra
    sp = sp + 0x20;                                             // 0x0066b85c: addiu $sp, $sp, 0x20
}