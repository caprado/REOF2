void func_00713958() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = *(uint8_t*)(a2);                                       // 0x00713958: lbu $v0, 0($a2)
    sp = sp + -0x50;                                            // 0x0071395c: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x38) = s1;                             // 0x00713960: sd $s1, 0x38($sp)
    s1 = a0;                                                    // 0x00713964: move $s1, $a0
    *(uint64_t*)((sp) + 0x30) = s0;                             // 0x00713968: sd $s0, 0x30($sp)
    t1 = a1;                                                    // 0x0071396c: move $t1, $a1
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x00713970: sd $ra, 0x40($sp)
    if (v0 == 0) goto label_0x7139c0;                           // 0x00713974: beqz $v0, 0x7139c0
    t0 = 0;                                                     // 0x00713978: move $t0, $zero
    v1 = a2;                                                    // 0x0071397c: move $v1, $a2
    a3 = *(uint8_t*)(v1);                                       // 0x00713980: lbu $a3, 0($v1)
    /* nop */                                                   // 0x00713984: nop 
label_0x713988:
    a1 = sp + t0;                                               // 0x00713988: addu $a1, $sp, $t0
    t0 = t0 + 1;                                                // 0x0071398c: addiu $t0, $t0, 1
    v0 = a3 + 0xbf;                                             // 0x00713990: addiu $v0, $a3, 0xbf
    a0 = a3 + 0x20;                                             // 0x00713994: addiu $a0, $a3, 0x20
    v0 = v0 & 0xff;                                             // 0x00713998: andi $v0, $v0, 0xff
    v1 = a2 + t0;                                               // 0x0071399c: addu $v1, $a2, $t0
    v0 = ((unsigned)v0 < (unsigned)0x1a) ? 1 : 0;               // 0x007139a0: sltiu $v0, $v0, 0x1a
    v0 = v0 ^ 0;                                                // 0x007139a4: xori $v0, $v0, 0
    if (v0 == 0) a0 = a3;                                       // 0x007139a8: movz $a0, $a3, $v0
    a3 = a0;                                                    // 0x007139ac: move $a3, $a0
    *(uint8_t*)(a1) = a3;                                       // 0x007139b0: sb $a3, 0($a1)
    v0 = *(uint8_t*)(v1);                                       // 0x007139b4: lbu $v0, 0($v1)
    if (v0 != 0) { a3 = *(uint8_t*)(v1); goto label_0x713988; } // 0x007139b8: bnezl $v0, 0x713988
    /* (delay slot executed only when the branch above is taken) */  // 0x007139bc: lbu $a3, 0($v1)
label_0x7139c0:
    v1 = *(int32_t*)(t1);                                       // 0x007139c0: lw $v1, 0($t1)
    v0 = sp + t0;                                               // 0x007139c4: addu $v0, $sp, $t0
    if (v1 == 0) goto label_0x713a0c;                           // 0x007139c8: beqz $v1, 0x713a0c
    *(uint8_t*)(v0) = 0;                                        // 0x007139cc: sb $zero, 0($v0)
    s0 = t1;                                                    // 0x007139d0: move $s0, $t1
    v0 = *(int32_t*)(s0);                                       // 0x007139d4: lw $v0, 0($s0)
    a1 = sp;                                                    // 0x007139d8: move $a1, $sp
    /* nop */                                                   // 0x007139dc: nop 
label_0x7139e0:
    func_00714418();  // 714418                                 // 0x007139e0: jal 0x714418
    a0 = *(int32_t*)(v0);                                       // 0x007139e4: lw $a0, 0($v0)
    if (v0 != 0) { s0 = s0 + 4; goto label_0x713a00; }          // 0x007139e8: bnezl $v0, 0x713a00
    /* (delay slot executed only when the branch above is taken) */  // 0x007139ec: addiu $s0, $s0, 4
    v1 = *(int32_t*)(s0);                                       // 0x007139f0: lw $v1, 0($s0)
    goto label_0x713a10;                                        // 0x007139f4: b 0x713a10
    *(uint32_t*)(s1) = v1;                                      // 0x007139f8: sw $v1, 0($s1)
    /* nop */                                                   // 0x007139fc: nop 
label_0x713a00:
    v0 = *(int32_t*)(s0);                                       // 0x00713a00: lw $v0, 0($s0)
    if (v0 != 0) goto label_0x7139e0;                           // 0x00713a04: bnez $v0, 0x7139e0
    a1 = sp;                                                    // 0x00713a08: move $a1, $sp
label_0x713a0c:
    v0 = 0x217;                                                 // 0x00713a0c: addiu $v0, $zero, 0x217
label_0x713a10:
    s0 = *(int64_t*)((sp) + 0x30);                              // 0x00713a10: ld $s0, 0x30($sp)
    s1 = *(int64_t*)((sp) + 0x38);                              // 0x00713a14: ld $s1, 0x38($sp)
    ra = *(int64_t*)((sp) + 0x40);                              // 0x00713a18: ld $ra, 0x40($sp)
    return;                                                     // 0x00713a1c: jr $ra
    sp = sp + 0x50;                                             // 0x00713a20: addiu $sp, $sp, 0x50
}