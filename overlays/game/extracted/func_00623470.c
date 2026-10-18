/** @category game/entity @status complete @author caprado */
void func_00623470() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00623470: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x00623474: sd $ra, 0($sp)
    v0 = *(int32_t*)((a0) + 0xbb8);                             // 0x00623478: lw $v0, 0xbb8($a0)
    v0 = v0 & 0x28;                                             // 0x0062347c: andi $v0, $v0, 0x28
    if (v0 == 0) goto label_0x623490;                           // 0x00623480: beqz $v0, 0x623490
    v0 = 0;                                                     // 0x00623484: move $v0, $zero
    goto label_0x623528;                                        // 0x00623488: b 0x623528
    ra = *(int64_t*)(sp);                                       // 0x0062348c: ld $ra, 0($sp)
label_0x623490:
    v1 = *(uint8_t*)((a0) + 0xbb2);                             // 0x00623490: lbu $v1, 0xbb2($a0)
    v0 = 3;                                                     // 0x00623494: addiu $v0, $zero, 3
    if (v1 != v0) goto label_0x6234a8;                          // 0x00623498: bne $v1, $v0, 0x6234a8
    v0 = 0;                                                     // 0x0062349c: move $v0, $zero
    goto label_0x623524;                                        // 0x006234a0: b 0x623524
    /* nop */                                                   // 0x006234a4: nop 
label_0x6234a8:
    a1 = *(uint16_t*)((a0) + 0xcb8);                            // 0x006234a8: lhu $a1, 0xcb8($a0)
    if (a1 == 0) goto label_0x6234e0;                           // 0x006234ac: beqz $a1, 0x6234e0
    v1 = a1 << 4;                                               // 0x006234b0: sll $v1, $a1, 4
    v0 = 0x72 << 16;                                            // 0x006234b4: lui $v0, 0x72
    v1 = v1 + a1;                                               // 0x006234b8: addu $v1, $v1, $a1
    v0 = 0x00726f90;  // v0 + 0x6f90                            // 0x006234bc: addiu $v0, $v0, 0x6f90
    v1 = v1 << 2;                                               // 0x006234c0: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x006234c4: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x006234c8: lw $v0, 0($v0)
    v0 = v0 & 4;                                                // 0x006234cc: andi $v0, $v0, 4
    if (v0 != 0) goto label_0x6234e0;                           // 0x006234d0: bnez $v0, 0x6234e0
    v0 = 0;                                                     // 0x006234d4: move $v0, $zero
    goto label_0x623524;                                        // 0x006234d8: b 0x623524
    /* nop */                                                   // 0x006234dc: nop 
label_0x6234e0:
    v0 = *(int32_t*)((a0) + 0xf88);                             // 0x006234e0: lw $v0, 0xf88($a0)
    v0 = v0 & 0x10;                                             // 0x006234e4: andi $v0, $v0, 0x10
    if (v0 == 0) goto label_0x623524;                           // 0x006234e8: beqz $v0, 0x623524
    v0 = 0;                                                     // 0x006234ec: move $v0, $zero
    v0 = *(int32_t*)((a0) + 0xf90);                             // 0x006234f0: lw $v0, 0xf90($a0)
    v0 = v0 & 2;                                                // 0x006234f4: andi $v0, $v0, 2
    if (v0 == 0) goto label_0x623520;                           // 0x006234f8: beqz $v0, 0x623520
    v1 = 1;                                                     // 0x006234fc: addiu $v1, $zero, 1
    v0 = 0x15;                                                  // 0x00623500: addiu $v0, $zero, 0x15
    *(uint8_t*)((a0) + 8) = v1;                                 // 0x00623504: sb $v1, 8($a0)
    *(uint8_t*)((a0) + 9) = v0;                                 // 0x00623508: sb $v0, 9($a0)
    *(uint8_t*)((a0) + 0xa) = 0;                                // 0x0062350c: sb $zero, 0xa($a0)
    func_0063b140();  // 63b140                                 // 0x00623510: jal 0x63b140
    *(uint8_t*)((a0) + 0xb) = 0;                                // 0x00623514: sb $zero, 0xb($a0)
    goto label_0x623524;                                        // 0x00623518: b 0x623524
    v0 = 1;                                                     // 0x0062351c: addiu $v0, $zero, 1
label_0x623520:
    v0 = 0;                                                     // 0x00623520: move $v0, $zero
label_0x623524:
    ra = *(int64_t*)(sp);                                       // 0x00623524: ld $ra, 0($sp)
label_0x623528:
    return;                                                     // 0x00623528: jr $ra
    sp = sp + 0x10;                                             // 0x0062352c: addiu $sp, $sp, 0x10
}