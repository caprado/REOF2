void func_005542a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x005542a0: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x005542a4: sd $ra, 0($sp)
    v1 = *(uint8_t*)((a0) + 8);                                 // 0x005542a8: lbu $v1, 8($a0)
    if (v1 == 0) goto label_0x5542bc;                           // 0x005542ac: beqz $v1, 0x5542bc
    a1 = v1 + 1;                                                // 0x005542b0: addiu $a1, $v1, 1
    goto label_0x5542cc;                                        // 0x005542b4: b 0x5542cc
    v1 = *(int16_t*)((a0) + 0xe);                               // 0x005542b8: lh $v1, 0xe($a0)
label_0x5542bc:
    v1 = 1;                                                     // 0x005542bc: addiu $v1, $zero, 1
    *(uint8_t*)((a0) + 8) = a1;                                 // 0x005542c0: sb $a1, 8($a0)
    *(uint8_t*)((a0) + 1) = v1;                                 // 0x005542c4: sb $v1, 1($a0)
    v1 = *(int16_t*)((a0) + 0xe);                               // 0x005542c8: lh $v1, 0xe($a0)
label_0x5542cc:
    if (v1 == 0) goto label_0x5542e0;                           // 0x005542cc: beqz $v1, 0x5542e0
    /* nop */                                                   // 0x005542d0: nop 
    v1 = v1 + -1;                                               // 0x005542d4: addiu $v1, $v1, -1
    goto label_0x554324;                                        // 0x005542d8: b 0x554324
    *(uint16_t*)((a0) + 0xe) = v1;                              // 0x005542dc: sh $v1, 0xe($a0)
label_0x5542e0:
    a1 = *(int16_t*)((a0) + 0xc);                               // 0x005542e0: lh $a1, 0xc($a0)
    v1 = 0x49 << 16;                                            // 0x005542e4: lui $v1, 0x49
    v1 = 0x0048fe70;  // v1 + -0x190                            // 0x005542e8: addiu $v1, $v1, -0x190
    a2 = 1;                                                     // 0x005542ec: addiu $a2, $zero, 1
    a3 = a1 & 0x1f;                                             // 0x005542f0: andi $a3, $a1, 0x1f
    a1 = a1 >> 5;                                               // 0x005542f4: sra $a1, $a1, 5
    a2 = a2 << a3;                                              // 0x005542f8: sllv $a2, $a2, $a3
    a1 = a1 << 2;                                               // 0x005542fc: sll $a1, $a1, 2
    v1 = v1 + a1;                                               // 0x00554300: addu $v1, $v1, $a1
    v1 = *(int32_t*)(v1);                                       // 0x00554304: lw $v1, 0($v1)
    v1 = a2 & v1;                                               // 0x00554308: and $v1, $a2, $v1
    if (v1 == 0) goto label_0x554324;                           // 0x0055430c: beqz $v1, 0x554324
    /* nop */                                                   // 0x00554310: nop 
    v0 = *(uint8_t*)((a0) + 0x115);                             // 0x00554314: lbu $v0, 0x115($a0)
    v0 = v0 | 1;                                                // 0x00554318: ori $v0, $v0, 1
    func_005525f0();  // 5525f0                                 // 0x0055431c: jal 0x5525f0
    *(uint8_t*)((a0) + 0x115) = v0;                             // 0x00554320: sb $v0, 0x115($a0)
label_0x554324:
    ra = *(int64_t*)(sp);                                       // 0x00554324: ld $ra, 0($sp)
    return;                                                     // 0x00554328: jr $ra
    sp = sp + 0x10;                                             // 0x0055432c: addiu $sp, $sp, 0x10
}