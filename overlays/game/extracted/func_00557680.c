void func_00557680() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00557680: addiu $sp, $sp, -0x20
    at = 0x49 << 16;                                            // 0x00557684: lui $at, 0x49
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00557688: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0055768c: sq $s0, 0($sp)
    v1 = *(uint8_t*)((a0) + 3);                                 // 0x00557690: lbu $v1, 3($a0)
    v0 = g_004912bd;  // Global at 0x004912bd                   // 0x00557694: lbu $v0, 0x12bd($at)
    if (v1 == v0) goto label_0x5576b0;                          // 0x00557698: beq $v1, $v0, 0x5576b0
    s0 = a0;                                                    // 0x0055769c: move $s0, $a0
    v0 = *(uint8_t*)((s0) + 2);                                 // 0x005576a0: lbu $v0, 2($s0)
    v1 = 1;                                                     // 0x005576a4: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x557734;                          // 0x005576a8: bne $v0, $v1, 0x557734
    v0 = 2;                                                     // 0x005576ac: addiu $v0, $zero, 2
label_0x5576b0:
    a0 = *(uint16_t*)((s0) + 0xcb8);                            // 0x005576b0: lhu $a0, 0xcb8($s0)
    v0 = 0x72 << 16;                                            // 0x005576b4: lui $v0, 0x72
    v0 = 0x00726f90;  // v0 + 0x6f90                            // 0x005576b8: addiu $v0, $v0, 0x6f90
    v1 = a0 << 4;                                               // 0x005576bc: sll $v1, $a0, 4
    v1 = v1 + a0;                                               // 0x005576c0: addu $v1, $v1, $a0
    v1 = v1 << 2;                                               // 0x005576c4: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x005576c8: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x005576cc: lw $v0, 0($v0)
    v0 = v0 & 2;                                                // 0x005576d0: andi $v0, $v0, 2
    if (v0 != 0) goto label_0x557704;                           // 0x005576d4: bnez $v0, 0x557704
    a0 = s0;                                                    // 0x005576d8: move $a0, $s0
    v1 = 2;                                                     // 0x005576dc: addiu $v1, $zero, 2
    v0 = 1;                                                     // 0x005576e0: addiu $v0, $zero, 1
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x005576e4: sb $v1, 8($s0)
    a0 = s0;                                                    // 0x005576e8: move $a0, $s0
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x005576ec: sb $v0, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x005576f0: sb $zero, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x005576f4: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x005576f8: sb $zero, 0xb($s0)
    goto label_0x55774c;                                        // 0x005576fc: b 0x55774c
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00557700: ld $ra, 0x10($sp)
label_0x557704:
    func_00557b30();  // 557b30                                 // 0x00557704: jal 0x557b30
    a1 = 1;                                                     // 0x00557708: addiu $a1, $zero, 1
    v1 = 2;                                                     // 0x0055770c: addiu $v1, $zero, 2
    v0 = 9;                                                     // 0x00557710: addiu $v0, $zero, 9
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x00557714: sb $v1, 8($s0)
    a0 = s0;                                                    // 0x00557718: move $a0, $s0
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x0055771c: sb $v0, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x00557720: sb $zero, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x00557724: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x00557728: sb $zero, 0xb($s0)
    goto label_0x557748;                                        // 0x0055772c: b 0x557748
    /* nop */                                                   // 0x00557730: nop 
label_0x557734:
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x00557734: sb $v0, 8($s0)
    *(uint8_t*)((s0) + 9) = v1;                                 // 0x00557738: sb $v1, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x0055773c: sb $zero, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x00557740: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x00557744: sb $zero, 0xb($s0)
label_0x557748:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00557748: ld $ra, 0x10($sp)
label_0x55774c:
    s0 = *(vec128_t*)(sp);                                      // 0x0055774c: lq $s0, 0($sp)
    return;                                                     // 0x00557750: jr $ra
    sp = sp + 0x20;                                             // 0x00557754: addiu $sp, $sp, 0x20
}