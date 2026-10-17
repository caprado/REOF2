void func_006212e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006212e0: addiu $sp, $sp, -0x20
    v0 = 0x21;                                                  // 0x006212e4: addiu $v0, $zero, 0x21
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006212e8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006212ec: sq $s0, 0($sp)
    v1 = *(uint8_t*)((a0) + 0xa);                               // 0x006212f0: lbu $v1, 0xa($a0)
    if (v1 == v0) goto label_0x62133c;                          // 0x006212f4: beq $v1, $v0, 0x62133c
    s0 = a0;                                                    // 0x006212f8: move $s0, $a0
    v0 = 0x20;                                                  // 0x006212fc: addiu $v0, $zero, 0x20
    if (v1 == v0) goto label_0x62133c;                          // 0x00621300: beq $v1, $v0, 0x62133c
    v0 = 0x15;                                                  // 0x00621304: addiu $v0, $zero, 0x15
    if (v1 == v0) goto label_0x621318;                          // 0x00621308: beq $v1, $v0, 0x621318
    /* nop */                                                   // 0x0062130c: nop 
    goto label_0x621374;                                        // 0x00621310: b 0x621374
    v0 = 0;                                                     // 0x00621314: move $v0, $zero
label_0x621318:
    v0 = *(uint8_t*)((s0) + 2);                                 // 0x00621318: lbu $v0, 2($s0)
    if (v0 != 0) goto label_0x62133c;                           // 0x0062131c: bnez $v0, 0x62133c
    /* nop */                                                   // 0x00621320: nop 
    func_00624330();  // 624330                                 // 0x00621324: jal 0x624330
    /* nop */                                                   // 0x00621328: nop 
    if (v0 == 0) goto label_0x62133c;                           // 0x0062132c: beqz $v0, 0x62133c
    /* nop */                                                   // 0x00621330: nop 
    goto label_0x621374;                                        // 0x00621334: b 0x621374
    v0 = 1;                                                     // 0x00621338: addiu $v0, $zero, 1
label_0x62133c:
    v0 = *(int32_t*)((s0) + 0xf88);                             // 0x0062133c: lw $v0, 0xf88($s0)
    v0 = v0 & 0x20;                                             // 0x00621340: andi $v0, $v0, 0x20
    if (v0 == 0) goto label_0x621370;                           // 0x00621344: beqz $v0, 0x621370
    v1 = 1;                                                     // 0x00621348: addiu $v1, $zero, 1
    v0 = 0x1b;                                                  // 0x0062134c: addiu $v0, $zero, 0x1b
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x00621350: sb $v1, 8($s0)
    a0 = s0;                                                    // 0x00621354: move $a0, $s0
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x00621358: sb $v0, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x0062135c: sb $zero, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x00621360: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x00621364: sb $zero, 0xb($s0)
    goto label_0x621374;                                        // 0x00621368: b 0x621374
    v0 = 1;                                                     // 0x0062136c: addiu $v0, $zero, 1
label_0x621370:
    v0 = 0;                                                     // 0x00621370: move $v0, $zero
label_0x621374:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00621374: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00621378: lq $s0, 0($sp)
    return;                                                     // 0x0062137c: jr $ra
    sp = sp + 0x20;                                             // 0x00621380: addiu $sp, $sp, 0x20
}