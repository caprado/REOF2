void func_00625090() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00625090: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x00625094: sd $ra, 0($sp)
    a1 = *(int32_t*)((a0) + 0xf90);                             // 0x00625098: lw $a1, 0xf90($a0)
    v0 = a1 & 2;                                                // 0x0062509c: andi $v0, $a1, 2
    if (v0 != 0) goto label_0x6251b8;                           // 0x006250a0: bnez $v0, 0x6251b8
    v0 = 0;                                                     // 0x006250a4: move $v0, $zero
    v1 = *(uint8_t*)((a0) + 0x54b);                             // 0x006250a8: lbu $v1, 0x54b($a0)
    v0 = 0x23;                                                  // 0x006250ac: addiu $v0, $zero, 0x23
    if (v1 == v0) goto label_0x625114;                          // 0x006250b0: beq $v1, $v0, 0x625114
    v0 = 0x24;                                                  // 0x006250b4: addiu $v0, $zero, 0x24
    if (v1 == v0) goto label_0x625114;                          // 0x006250b8: beq $v1, $v0, 0x625114
    /* nop */                                                   // 0x006250bc: nop 
    v0 = 0x22;                                                  // 0x006250c0: addiu $v0, $zero, 0x22
    if (v1 == v0) goto label_0x625114;                          // 0x006250c4: beq $v1, $v0, 0x625114
    v0 = 0x2f;                                                  // 0x006250c8: addiu $v0, $zero, 0x2f
    if (v1 == v0) goto label_0x62510c;                          // 0x006250cc: beq $v1, $v0, 0x62510c
    /* nop */                                                   // 0x006250d0: nop 
    v0 = 0x2e;                                                  // 0x006250d4: addiu $v0, $zero, 0x2e
    if (v1 == v0) goto label_0x62510c;                          // 0x006250d8: beq $v1, $v0, 0x62510c
    v0 = 2;                                                     // 0x006250dc: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x625104;                          // 0x006250e0: beq $v1, $v0, 0x625104
    /* nop */                                                   // 0x006250e4: nop 
    v0 = 1;                                                     // 0x006250e8: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x625104;                          // 0x006250ec: beq $v1, $v0, 0x625104
    v0 = 3;                                                     // 0x006250f0: addiu $v0, $zero, 3
    if (v1 == v0) goto label_0x625104;                          // 0x006250f4: beq $v1, $v0, 0x625104
    /* nop */                                                   // 0x006250f8: nop 
    goto label_0x625118;                                        // 0x006250fc: b 0x625118
    v1 = 0;                                                     // 0x00625100: move $v1, $zero
label_0x625104:
    goto label_0x625118;                                        // 0x00625104: b 0x625118
    v1 = 0;                                                     // 0x00625108: move $v1, $zero
label_0x62510c:
    goto label_0x625118;                                        // 0x0062510c: b 0x625118
    v1 = 2;                                                     // 0x00625110: daddiu $v1, $zero, 2
label_0x625114:
    v1 = 1;                                                     // 0x00625114: daddiu $v1, $zero, 1
label_0x625118:
    v0 = a1 & 8;                                                // 0x00625118: andi $v0, $a1, 8
    if (v0 == 0) goto label_0x625164;                           // 0x0062511c: beqz $v0, 0x625164
    v0 = a1 & 4;                                                // 0x00625120: andi $v0, $a1, 4
    v0 = 1;                                                     // 0x00625124: addiu $v0, $zero, 1
    v1 = v1 & 0xff;                                             // 0x00625128: andi $v1, $v1, 0xff
    *(uint8_t*)((a0) + 8) = v0;                                 // 0x0062512c: sb $v0, 8($a0)
    v0 = v1 << 1;                                               // 0x00625130: sll $v0, $v1, 1
    v1 = v0 + v1;                                               // 0x00625134: addu $v1, $v0, $v1
    v0 = 0x72 << 16;                                            // 0x00625138: lui $v0, 0x72
    v1 = v1 << 3;                                               // 0x0062513c: sll $v1, $v1, 3
    v0 = 0x0071eb32;  // v0 + -0x14ce                           // 0x00625140: addiu $v0, $v0, -0x14ce
    v0 = v0 + v1;                                               // 0x00625144: addu $v0, $v0, $v1
    v0 = *(uint16_t*)(v0);                                      // 0x00625148: lhu $v0, 0($v0)
    *(uint8_t*)((a0) + 9) = v0;                                 // 0x0062514c: sb $v0, 9($a0)
    *(uint8_t*)((a0) + 0xa) = 0;                                // 0x00625150: sb $zero, 0xa($a0)
    func_0063b140();  // 63b140                                 // 0x00625154: jal 0x63b140
    *(uint8_t*)((a0) + 0xb) = 0;                                // 0x00625158: sb $zero, 0xb($a0)
    goto label_0x6251b8;                                        // 0x0062515c: b 0x6251b8
    v0 = 1;                                                     // 0x00625160: addiu $v0, $zero, 1
label_0x625164:
    if (v0 == 0) goto label_0x6251ac;                           // 0x00625164: beqz $v0, 0x6251ac
    /* nop */                                                   // 0x00625168: nop 
    v0 = 1;                                                     // 0x0062516c: addiu $v0, $zero, 1
    v1 = v1 & 0xff;                                             // 0x00625170: andi $v1, $v1, 0xff
    *(uint8_t*)((a0) + 8) = v0;                                 // 0x00625174: sb $v0, 8($a0)
    v0 = v1 << 1;                                               // 0x00625178: sll $v0, $v1, 1
    v1 = v0 + v1;                                               // 0x0062517c: addu $v1, $v0, $v1
    v0 = 0x72 << 16;                                            // 0x00625180: lui $v0, 0x72
    v1 = v1 << 3;                                               // 0x00625184: sll $v1, $v1, 3
    v0 = 0x0071eb34;  // v0 + -0x14cc                           // 0x00625188: addiu $v0, $v0, -0x14cc
    v0 = v0 + v1;                                               // 0x0062518c: addu $v0, $v0, $v1
    v0 = *(uint16_t*)(v0);                                      // 0x00625190: lhu $v0, 0($v0)
    *(uint8_t*)((a0) + 9) = v0;                                 // 0x00625194: sb $v0, 9($a0)
    *(uint8_t*)((a0) + 0xa) = 0;                                // 0x00625198: sb $zero, 0xa($a0)
    func_0063b140();  // 63b140                                 // 0x0062519c: jal 0x63b140
    *(uint8_t*)((a0) + 0xb) = 0;                                // 0x006251a0: sb $zero, 0xb($a0)
    goto label_0x6251b8;                                        // 0x006251a4: b 0x6251b8
    v0 = 1;                                                     // 0x006251a8: addiu $v0, $zero, 1
label_0x6251ac:
    v1 = 0xff;                                                  // 0x006251ac: addiu $v1, $zero, 0xff
    v0 = 1;                                                     // 0x006251b0: addiu $v0, $zero, 1
    *(uint8_t*)((a0) + 0xa) = v1;                               // 0x006251b4: sb $v1, 0xa($a0)
label_0x6251b8:
    ra = *(int64_t*)(sp);                                       // 0x006251b8: ld $ra, 0($sp)
    return;                                                     // 0x006251bc: jr $ra
    sp = sp + 0x10;                                             // 0x006251c0: addiu $sp, $sp, 0x10
}