/** @category game/entity @status complete @author caprado */
void func_00623380() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00623380: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00623384: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00623388: sq $s0, 0($sp)
    v0 = *(int32_t*)((a0) + 0xbb8);                             // 0x0062338c: lw $v0, 0xbb8($a0)
    v0 = v0 & 0x28;                                             // 0x00623390: andi $v0, $v0, 0x28
    if (v0 == 0) goto label_0x6233a4;                           // 0x00623394: beqz $v0, 0x6233a4
    s0 = a0;                                                    // 0x00623398: move $s0, $a0
    goto label_0x623454;                                        // 0x0062339c: b 0x623454
    v0 = 0;                                                     // 0x006233a0: move $v0, $zero
label_0x6233a4:
    a0 = *(uint16_t*)((s0) + 0xcb8);                            // 0x006233a4: lhu $a0, 0xcb8($s0)
    if (a0 == 0) goto label_0x6233dc;                           // 0x006233a8: beqz $a0, 0x6233dc
    v1 = a0 << 4;                                               // 0x006233ac: sll $v1, $a0, 4
    v0 = 0x72 << 16;                                            // 0x006233b0: lui $v0, 0x72
    v1 = v1 + a0;                                               // 0x006233b4: addu $v1, $v1, $a0
    v0 = 0x00726f90;  // v0 + 0x6f90                            // 0x006233b8: addiu $v0, $v0, 0x6f90
    v1 = v1 << 2;                                               // 0x006233bc: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x006233c0: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x006233c4: lw $v0, 0($v0)
    v0 = v0 & 1;                                                // 0x006233c8: andi $v0, $v0, 1
    if (v0 != 0) goto label_0x6233dc;                           // 0x006233cc: bnez $v0, 0x6233dc
    v0 = 0;                                                     // 0x006233d0: move $v0, $zero
    goto label_0x623458;                                        // 0x006233d4: b 0x623458
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006233d8: ld $ra, 0x10($sp)
label_0x6233dc:
    v1 = *(int32_t*)((s0) + 0xf90);                             // 0x006233dc: lw $v1, 0xf90($s0)
    v0 = v1 & 0x400;                                            // 0x006233e0: andi $v0, $v1, 0x400
    if (v0 == 0) goto label_0x62341c;                           // 0x006233e4: beqz $v0, 0x62341c
    v0 = v1 & 0x40;                                             // 0x006233e8: andi $v0, $v1, 0x40
    func_00632760();  // 632760                                 // 0x006233ec: jal 0x632760
    a0 = s0;                                                    // 0x006233f0: move $a0, $s0
    *(uint32_t*)((s0) + 0x24) = v0;                             // 0x006233f4: sw $v0, 0x24($s0)
    a0 = s0;                                                    // 0x006233f8: move $a0, $s0
    v0 = 2;                                                     // 0x006233fc: addiu $v0, $zero, 2
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x00623400: sb $v0, 8($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x00623404: sb $zero, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x00623408: sb $zero, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x0062340c: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x00623410: sb $zero, 0xb($s0)
    goto label_0x623454;                                        // 0x00623414: b 0x623454
    v0 = 1;                                                     // 0x00623418: addiu $v0, $zero, 1
label_0x62341c:
    if (v0 == 0) goto label_0x623450;                           // 0x0062341c: beqz $v0, 0x623450
    v1 = 0xff;                                                  // 0x00623420: addiu $v1, $zero, 0xff
    v0 = 2;                                                     // 0x00623424: addiu $v0, $zero, 2
    *(uint8_t*)((s0) + 0xce4) = v1;                             // 0x00623428: sb $v1, 0xce4($s0)
    a0 = s0;                                                    // 0x0062342c: move $a0, $s0
    *(uint32_t*)((s0) + 0x24) = 0;                              // 0x00623430: sw $zero, 0x24($s0)
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x00623434: sb $v0, 8($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x00623438: sb $zero, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x0062343c: sb $zero, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x00623440: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x00623444: sb $zero, 0xb($s0)
    goto label_0x623454;                                        // 0x00623448: b 0x623454
    v0 = 1;                                                     // 0x0062344c: addiu $v0, $zero, 1
label_0x623450:
    v0 = 0;                                                     // 0x00623450: move $v0, $zero
label_0x623454:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00623454: ld $ra, 0x10($sp)
label_0x623458:
    s0 = *(vec128_t*)(sp);                                      // 0x00623458: lq $s0, 0($sp)
    return;                                                     // 0x0062345c: jr $ra
    sp = sp + 0x20;                                             // 0x00623460: addiu $sp, $sp, 0x20
}