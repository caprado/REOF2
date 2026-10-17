void func_0055b680() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0055b680: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0055b684: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0055b688: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x0055b68c: lbu $a1, 0xa($a0)
    if (a1 == 0) goto label_0x55b6e4;                           // 0x0055b690: beqz $a1, 0x55b6e4
    s0 = a0;                                                    // 0x0055b694: move $s0, $a0
    v1 = 0xff;                                                  // 0x0055b698: addiu $v1, $zero, 0xff
    if (a1 == v1) goto label_0x55b6ac;                          // 0x0055b69c: beq $a1, $v1, 0x55b6ac
    /* nop */                                                   // 0x0055b6a0: nop 
    goto label_0x55b770;                                        // 0x0055b6a4: b 0x55b770
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0055b6a8: ld $ra, 0x10($sp)
label_0x55b6ac:
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x0055b6ac: sb $zero, 0xa($s0)
    a3 = -1;                                                    // 0x0055b6b0: addiu $a3, $zero, -1
    *(uint16_t*)((s0) + 0x540) = a3;                            // 0x0055b6b4: sh $a3, 0x540($s0)
    a0 = 0x76 << 16;                                            // 0x0055b6b8: lui $a0, 0x76
    a2 = *(uint8_t*)((s0) + 0xbb0);                             // 0x0055b6bc: lbu $a2, 0xbb0($s0)
    a0 = 0x0076064c;  // a0 + 0x64c                             // 0x0055b6c0: addiu $a0, $a0, 0x64c
    v1 = 0x36;                                                  // 0x0055b6c4: addiu $v1, $zero, 0x36
    a1 = a2 << 1;                                               // 0x0055b6c8: sll $a1, $a2, 1
    a1 = a1 + a2;                                               // 0x0055b6cc: addu $a1, $a1, $a2
    a1 = a1 << 5;                                               // 0x0055b6d0: sll $a1, $a1, 5
    a0 = a0 + a1;                                               // 0x0055b6d4: addu $a0, $a0, $a1
    *(uint16_t*)(a0) = a3;                                      // 0x0055b6d8: sh $a3, 0($a0)
    goto label_0x55b76c;                                        // 0x0055b6dc: b 0x55b76c
    *(uint8_t*)((s0) + 0xc54) = v1;                             // 0x0055b6e0: sb $v1, 0xc54($s0)
label_0x55b6e4:
    v0 = 4;                                                     // 0x0055b6e4: addiu $v0, $zero, 4
    v1 = 0xff;                                                  // 0x0055b6e8: addiu $v1, $zero, 0xff
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x0055b6ec: sb $v0, 8($s0)
    t0 = -1;                                                    // 0x0055b6f0: addiu $t0, $zero, -1
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x0055b6f4: sb $zero, 9($s0)
    v0 = 0x76 << 16;                                            // 0x0055b6f8: lui $v0, 0x76
    *(uint8_t*)((s0) + 0x32) = v1;                              // 0x0055b6fc: sb $v1, 0x32($s0)
    v0 = 0x0076064c;  // v0 + 0x64c                             // 0x0055b700: addiu $v0, $v0, 0x64c
    *(uint16_t*)((s0) + 0x540) = t0;                            // 0x0055b704: sh $t0, 0x540($s0)
    a1 = 0x98;                                                  // 0x0055b708: addiu $a1, $zero, 0x98
    a3 = *(uint8_t*)((s0) + 0xbb0);                             // 0x0055b70c: lbu $a3, 0xbb0($s0)
    a2 = 1;                                                     // 0x0055b710: addiu $a2, $zero, 1
    v1 = a3 << 1;                                               // 0x0055b714: sll $v1, $a3, 1
    v1 = v1 + a3;                                               // 0x0055b718: addu $v1, $v1, $a3
    v1 = v1 << 5;                                               // 0x0055b71c: sll $v1, $v1, 5
    v0 = v0 + v1;                                               // 0x0055b720: addu $v0, $v0, $v1
    func_005abda0();  // 5abda0                                 // 0x0055b724: jal 0x5abda0
    *(uint16_t*)(v0) = t0;                                      // 0x0055b728: sh $t0, 0($v0)
    a0 = s0;                                                    // 0x0055b72c: move $a0, $s0
    a1 = 0x25;                                                  // 0x0055b730: addiu $a1, $zero, 0x25
    func_005abda0();  // 5abda0                                 // 0x0055b734: jal 0x5abda0
    a2 = 1;                                                     // 0x0055b738: addiu $a2, $zero, 1
    a0 = s0;                                                    // 0x0055b73c: move $a0, $s0
    func_005b29c0();  // 5b29c0                                 // 0x0055b740: jal 0x5b29c0
    a1 = 0;                                                     // 0x0055b744: move $a1, $zero
    a0 = s0;                                                    // 0x0055b748: move $a0, $s0
    a1 = 0;                                                     // 0x0055b74c: move $a1, $zero
    func_001b8a80();  // 1b8a80                                 // 0x0055b750: jal 0x1b8a80
    a2 = 0;                                                     // 0x0055b754: move $a2, $zero
    at = 0x49 << 16;                                            // 0x0055b758: lui $at, 0x49
    v1 = g_0048fe74;  // Global at 0x0048fe74                   // 0x0055b75c: lw $v1, -0x18c($at)
    v1 = v1 | 0x800;                                            // 0x0055b760: ori $v1, $v1, 0x800
    at = 0x49 << 16;                                            // 0x0055b764: lui $at, 0x49
    g_0048fe74 = v1;  // Global at 0x0048fe74                   // 0x0055b768: sw $v1, -0x18c($at)
label_0x55b76c:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0055b76c: ld $ra, 0x10($sp)
label_0x55b770:
    s0 = *(vec128_t*)(sp);                                      // 0x0055b770: lq $s0, 0($sp)
    return;                                                     // 0x0055b774: jr $ra
    sp = sp + 0x20;                                             // 0x0055b778: addiu $sp, $sp, 0x20
}