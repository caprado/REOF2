void func_005973f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xa0;                                            // 0x005973f0: addiu $sp, $sp, -0xa0
    *(uint64_t*)((sp) + 0x90) = ra;                             // 0x005973f4: sd $ra, 0x90($sp)
    *(vec128_t*)((sp) + 0x80) = fp;                             // 0x005973f8: sq $fp, 0x80($sp)
    *(vec128_t*)((sp) + 0x70) = s7;                             // 0x005973fc: sq $s7, 0x70($sp)
    *(vec128_t*)((sp) + 0x60) = s6;                             // 0x00597400: sq $s6, 0x60($sp)
    s7 = t1;                                                    // 0x00597404: move $s7, $t1
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x00597408: sq $s5, 0x50($sp)
    s6 = a0;                                                    // 0x0059740c: move $s6, $a0
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x00597410: sq $s4, 0x40($sp)
    s5 = a1;                                                    // 0x00597414: move $s5, $a1
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x00597418: sq $s3, 0x30($sp)
    s4 = a2;                                                    // 0x0059741c: move $s4, $a2
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x00597420: sq $s2, 0x20($sp)
    s3 = a3;                                                    // 0x00597424: move $s3, $a3
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00597428: sq $s1, 0x10($sp)
    s2 = t0;                                                    // 0x0059742c: move $s2, $t0
    *(vec128_t*)(sp) = s0;                                      // 0x00597430: sq $s0, 0($sp)
    a2 = *(uint8_t*)((a0) + 1);                                 // 0x00597434: lbu $a2, 1($a0)
    s0 = 0;                                                     // 0x00597438: move $s0, $zero
    a1 = *(uint8_t*)(a0);                                       // 0x0059743c: lbu $a1, 0($a0)
    v1 = *(uint8_t*)((a0) + 2);                                 // 0x00597440: lbu $v1, 2($a0)
    fp = *(int32_t*)(a3);                                       // 0x00597444: lw $fp, 0($a3)
    a2 = a2 << 8;                                               // 0x00597448: sll $a2, $a2, 8
    a1 = a1 + a2;                                               // 0x0059744c: addu $a1, $a1, $a2
    a1 = a1 & 0xffff;                                           // 0x00597450: andi $a1, $a1, 0xffff
    v1 = a0 + v1;                                               // 0x00597454: addu $v1, $a0, $v1
    s1 = a0 + a1;                                               // 0x00597458: addu $s1, $a0, $a1
    goto label_0x5974c8;                                        // 0x0059745c: b 0x5974c8
    a0 = v1 + 3;                                                // 0x00597460: addiu $a0, $v1, 3
label_0x597464:
    v1 = *(uint8_t*)((a0) + 1);                                 // 0x00597464: lbu $v1, 1($a0)
    a2 = a0;                                                    // 0x00597468: move $a2, $a0
    a0 = a0 + 2;                                                // 0x0059746c: addiu $a0, $a0, 2
    a1 = *(uint8_t*)(a0);                                       // 0x00597470: lbu $a1, 0($a0)
    at = (a1 < 0xc) ? 1 : 0;                                    // 0x00597474: slti $at, $a1, 0xc
    if (at == 0) goto label_0x597488;                           // 0x00597478: beqz $at, 0x597488
    /* nop */                                                   // 0x0059747c: nop 
    goto label_0x59748c;                                        // 0x00597480: b 0x59748c
    a0 = a0 + 1;                                                // 0x00597484: addiu $a0, $a0, 1
label_0x597488:
    a1 = 0;                                                     // 0x00597488: move $a1, $zero
label_0x59748c:
    v0 = *(uint8_t*)(a2);                                       // 0x0059748c: lbu $v0, 0($a2)
    if (s5 != v0) goto label_0x5974b8;                          // 0x00597490: bne $s5, $v0, 0x5974b8
    /* nop */                                                   // 0x00597494: nop 
    if (s4 != a1) goto label_0x5974b8;                          // 0x00597498: bne $s4, $a1, 0x5974b8
    /* nop */                                                   // 0x0059749c: nop 
    v0 = *(int32_t*)(s3);                                       // 0x005974a0: lw $v0, 0($s3)
    at = (v0 < v1) ? 1 : 0;                                     // 0x005974a4: slt $at, $v0, $v1
    if (at == 0) goto label_0x5974bc;                           // 0x005974a8: beqz $at, 0x5974bc
    a1 = s1;                                                    // 0x005974ac: move $a1, $s1
    *(uint32_t*)(s3) = v1;                                      // 0x005974b0: sw $v1, 0($s3)
    s0 = a2;                                                    // 0x005974b4: move $s0, $a2
label_0x5974b8:
    a1 = s1;                                                    // 0x005974b8: move $a1, $s1
label_0x5974bc:
    func_00597010();  // 597010                                 // 0x005974bc: jal 0x597010
    /* nop */                                                   // 0x005974c0: nop 
    a0 = v0;                                                    // 0x005974c4: move $a0, $v0
label_0x5974c8:
    v1 = ((unsigned)a0 < (unsigned)s1) ? 1 : 0;                 // 0x005974c8: sltu $v1, $a0, $s1
    if (v1 != 0) goto label_0x597464;                           // 0x005974cc: bnez $v1, 0x597464
    /* nop */                                                   // 0x005974d0: nop 
    v1 = *(int32_t*)(s3);                                       // 0x005974d4: lw $v1, 0($s3)
    at = (fp < v1) ? 1 : 0;                                     // 0x005974d8: slt $at, $fp, $v1
    if (at == 0) goto label_0x5974fc;                           // 0x005974dc: beqz $at, 0x5974fc
    /* nop */                                                   // 0x005974e0: nop 
    v0 = s0 - s6;                                               // 0x005974e4: subu $v0, $s0, $s6
    a0 = s2;                                                    // 0x005974e8: move $a0, $s2
    a3 = s7 | v0;                                               // 0x005974ec: or $a3, $s7, $v0
    a1 = s0;                                                    // 0x005974f0: move $a1, $s0
    func_00597530();  // 597530                                 // 0x005974f4: jal 0x597530
    a2 = s1;                                                    // 0x005974f8: move $a2, $s1
label_0x5974fc:
    ra = *(int64_t*)((sp) + 0x90);                              // 0x005974fc: ld $ra, 0x90($sp)
    fp = *(vec128_t*)((sp) + 0x80);                             // 0x00597500: lq $fp, 0x80($sp)
    s7 = *(vec128_t*)((sp) + 0x70);                             // 0x00597504: lq $s7, 0x70($sp)
    s6 = *(vec128_t*)((sp) + 0x60);                             // 0x00597508: lq $s6, 0x60($sp)
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x0059750c: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x00597510: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x00597514: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x00597518: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0059751c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00597520: lq $s0, 0($sp)
    return;                                                     // 0x00597524: jr $ra
    sp = sp + 0xa0;                                             // 0x00597528: addiu $sp, $sp, 0xa0
}