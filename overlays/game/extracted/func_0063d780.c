/** @category game/entity @status complete @author caprado */
void func_0063d780() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0063d780: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0063d784: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0063d788: sq $s0, 0($sp)
    v1 = *(int32_t*)((a0) + 0xbbc);                             // 0x0063d78c: lw $v1, 0xbbc($a0)
    v1 = v1 & 0x80;                                             // 0x0063d790: andi $v1, $v1, 0x80
    if (v1 == 0) goto label_0x63d7bc;                           // 0x0063d794: beqz $v1, 0x63d7bc
    s0 = a0;                                                    // 0x0063d798: move $s0, $a0
    a0 = *(int32_t*)((s0) + 0xbb8);                             // 0x0063d79c: lw $a0, 0xbb8($s0)
    v1 = a0 & 0x160;                                            // 0x0063d7a0: andi $v1, $a0, 0x160
    if (v1 == 0) goto label_0x63d7bc;                           // 0x0063d7a4: beqz $v1, 0x63d7bc
    /* nop */                                                   // 0x0063d7a8: nop 
    v1 = 0x40 << 16;                                            // 0x0063d7ac: lui $v1, 0x40
    v1 = 0x004001c0;  // v1 | 0x1c0                             // 0x0063d7b0: ori $v1, $v1, 0x1c0
    v1 = a0 | v1;                                               // 0x0063d7b4: or $v1, $a0, $v1
    *(uint32_t*)((s0) + 0xbb8) = v1;                            // 0x0063d7b8: sw $v1, 0xbb8($s0)
label_0x63d7bc:
    at = 0x31 << 16;                                            // 0x0063d7bc: lui $at, 0x31
    a0 = *(uint16_t*)((s0) + 0x1e2);                            // 0x0063d7c0: lhu $a0, 0x1e2($s0)
    v1 = g_003137bc;  // Global at 0x003137bc                   // 0x0063d7c4: lhu $v1, 0x37bc($at)
    if (a0 != v1) goto label_0x63d844;                          // 0x0063d7c8: bne $a0, $v1, 0x63d844
    /* nop */                                                   // 0x0063d7cc: nop 
    a0 = *(int32_t*)((s0) + 0xbb8);                             // 0x0063d7d0: lw $a0, 0xbb8($s0)
    v1 = a0 & 0x80;                                             // 0x0063d7d4: andi $v1, $a0, 0x80
    if (v1 == 0) goto label_0x63d844;                           // 0x0063d7d8: beqz $v1, 0x63d844
    v1 = 0x40 << 16;                                            // 0x0063d7dc: lui $v1, 0x40
    v1 = a0 & v1;                                               // 0x0063d7e0: and $v1, $a0, $v1
    if (v1 == 0) goto label_0x63d7f4;                           // 0x0063d7e4: beqz $v1, 0x63d7f4
    a1 = 1;                                                     // 0x0063d7e8: addiu $a1, $zero, 1
    goto label_0x63d844;                                        // 0x0063d7ec: b 0x63d844
    *(uint8_t*)((s0) + 1) = 0;                                  // 0x0063d7f0: sb $zero, 1($s0)
label_0x63d7f4:
    v1 = 4;                                                     // 0x0063d7f4: addiu $v1, $zero, 4
    *(uint8_t*)((s0) + 1) = a1;                                 // 0x0063d7f8: sb $a1, 1($s0)
    a0 = *(uint8_t*)((s0) + 8);                                 // 0x0063d7fc: lbu $a0, 8($s0)
    if (a0 != v1) goto label_0x63d814;                          // 0x0063d800: bne $a0, $v1, 0x63d814
    a0 = s0;                                                    // 0x0063d804: move $a0, $s0
    v1 = *(uint8_t*)((s0) + 9);                                 // 0x0063d808: lbu $v1, 9($s0)
    if (v1 == a1) goto label_0x63d844;                          // 0x0063d80c: beq $v1, $a1, 0x63d844
    /* nop */                                                   // 0x0063d810: nop 
label_0x63d814:
    func_005ca1f0();  // 5ca1f0                                 // 0x0063d814: jal 0x5ca1f0
    a1 = 0;                                                     // 0x0063d818: move $a1, $zero
    v0 = 0xa0;                                                  // 0x0063d81c: addiu $v0, $zero, 0xa0
    v1 = 4;                                                     // 0x0063d820: addiu $v1, $zero, 4
    *(uint8_t*)((s0) + 0x54b) = v0;                             // 0x0063d824: sb $v0, 0x54b($s0)
    a0 = s0;                                                    // 0x0063d828: move $a0, $s0
    v0 = 1;                                                     // 0x0063d82c: addiu $v0, $zero, 1
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x0063d830: sb $v1, 8($s0)
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x0063d834: sb $v0, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x0063d838: sb $zero, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x0063d83c: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x0063d840: sb $zero, 0xb($s0)
label_0x63d844:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0063d844: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0063d848: lq $s0, 0($sp)
    return;                                                     // 0x0063d84c: jr $ra
    sp = sp + 0x20;                                             // 0x0063d850: addiu $sp, $sp, 0x20
}