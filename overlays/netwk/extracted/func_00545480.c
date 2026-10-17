void func_00545480() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x00545480: addiu $sp, $sp, -0x40
    v1 = 3;                                                     // 0x00545484: addiu $v1, $zero, 3
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00545488: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0054548c: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0x79cf);                            // 0x00545490: lbu $a1, 0x79cf($a0)
    if (a1 == v1) goto label_0x545518;                          // 0x00545494: beq $a1, $v1, 0x545518
    s0 = a0;                                                    // 0x00545498: move $s0, $a0
    v1 = 2;                                                     // 0x0054549c: addiu $v1, $zero, 2
    if (a1 == v1) goto label_0x5454fc;                          // 0x005454a0: beq $a1, $v1, 0x5454fc
    a0 = 1;                                                     // 0x005454a4: addiu $a0, $zero, 1
    if (a1 == a0) goto label_0x5454e0;                          // 0x005454a8: beq $a1, $a0, 0x5454e0
    /* nop */                                                   // 0x005454ac: nop 
    if (a1 == 0) goto label_0x5454c0;                           // 0x005454b0: beqz $a1, 0x5454c0
    /* nop */                                                   // 0x005454b4: nop 
    goto label_0x545594;                                        // 0x005454b8: b 0x545594
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005454bc: ld $ra, 0x10($sp)
label_0x5454c0:
    v0 = a1 + 1;                                                // 0x005454c0: addiu $v0, $a1, 1
    a0 = 0x4c;                                                  // 0x005454c4: addiu $a0, $zero, 0x4c
    func_00550570();  // 550570                                 // 0x005454c8: jal 0x550570
    *(uint8_t*)((s0) + 0x79cf) = v0;                            // 0x005454cc: sb $v0, 0x79cf($s0)
    func_00554fa0();  // 554fa0                                 // 0x005454d0: jal 0x554fa0
    /* nop */                                                   // 0x005454d4: nop 
    goto label_0x545590;                                        // 0x005454d8: b 0x545590
    /* nop */                                                   // 0x005454dc: nop 
label_0x5454e0:
    v0 = a1 + 1;                                                // 0x005454e0: addiu $v0, $a1, 1
    *(uint8_t*)((s0) + 0x79cf) = v0;                            // 0x005454e4: sb $v0, 0x79cf($s0)
    a1 = s0 + 0x76ce;                                           // 0x005454e8: addiu $a1, $s0, 0x76ce
    func_005504f0();  // 5504f0                                 // 0x005454ec: jal 0x5504f0
    *(uint8_t*)((s0) + 0x76bc) = v1;                            // 0x005454f0: sb $v1, 0x76bc($s0)
    goto label_0x545590;                                        // 0x005454f4: b 0x545590
    /* nop */                                                   // 0x005454f8: nop 
label_0x5454fc:
    v1 = *(uint8_t*)((s0) + 0x79d7);                            // 0x005454fc: lbu $v1, 0x79d7($s0)
    if (v1 == 0) goto label_0x545590;                           // 0x00545500: beqz $v1, 0x545590
    a0 = a1 + 1;                                                // 0x00545504: addiu $a0, $a1, 1
    v1 = 0x12c;                                                 // 0x00545508: addiu $v1, $zero, 0x12c
    *(uint8_t*)((s0) + 0x79cf) = a0;                            // 0x0054550c: sb $a0, 0x79cf($s0)
    goto label_0x545590;                                        // 0x00545510: b 0x545590
    *(uint16_t*)((s0) + 0x79d4) = v1;                           // 0x00545514: sh $v1, 0x79d4($s0)
label_0x545518:
    v0 = *(int16_t*)((s0) + 0x79d4);                            // 0x00545518: lh $v0, 0x79d4($s0)
    v0 = v0 + -1;                                               // 0x0054551c: addiu $v0, $v0, -1
    *(uint16_t*)((s0) + 0x79d4) = v0;                           // 0x00545520: sh $v0, 0x79d4($s0)
    v0 = *(int16_t*)((s0) + 0x79d4);                            // 0x00545524: lh $v0, 0x79d4($s0)
    if (v0 != 0) goto label_0x545544;                           // 0x00545528: bnez $v0, 0x545544
    a0 = 0;                                                     // 0x0054552c: move $a0, $zero
    v0 = *(uint8_t*)((s0) + 0x79ce);                            // 0x00545530: lbu $v0, 0x79ce($s0)
    v0 = v0 + 1;                                                // 0x00545534: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 0x79ce) = v0;                            // 0x00545538: sb $v0, 0x79ce($s0)
    *(uint8_t*)((s0) + 0x79cf) = 0;                             // 0x0054553c: sb $zero, 0x79cf($s0)
    *(uint16_t*)((s0) + 0x79d4) = 0;                            // 0x00545540: sh $zero, 0x79d4($s0)
label_0x545544:
    func_00546080();  // 546080                                 // 0x00545544: jal 0x546080
    /* nop */                                                   // 0x00545548: nop 
    func_005460a0();  // 5460a0                                 // 0x0054554c: jal 0x5460a0
    a0 = 0x14;                                                  // 0x00545550: addiu $a0, $zero, 0x14
    v1 = *(int16_t*)((s0) + 0x79d4);                            // 0x00545554: lh $v1, 0x79d4($s0)
    v0 = 0x1e;                                                  // 0x00545558: addiu $v0, $zero, 0x1e
    a1 = 0x5f << 16;                                            // 0x0054555c: lui $a1, 0x5f
    a0 = sp + 0x20;                                             // 0x00545560: addiu $a0, $sp, 0x20
    lo = v1 / v0; hi = v1 % v0;                                 // 0x00545564: div $zero, $v1, $v0
    /* nop */                                                   // 0x00545568: nop 
    /* nop */                                                   // 0x0054556c: nop 
    a2 = lo;                                                    // 0x00545570: mflo $a2
    func_0010a4d8();  // 10a4d8                                 // 0x00545574: jal 0x10a4d8
    a1 = 0x005ec130;  // a1 + -0x3ed0                           // 0x00545578: addiu $a1, $a1, -0x3ed0
    a0 = 0x1f2;                                                 // 0x0054557c: addiu $a0, $zero, 0x1f2
    a1 = 0x4c;                                                  // 0x00545580: addiu $a1, $zero, 0x4c
    a2 = 2;                                                     // 0x00545584: addiu $a2, $zero, 2
    func_00545fa0();  // 545fa0                                 // 0x00545588: jal 0x545fa0
    a3 = sp + 0x20;                                             // 0x0054558c: addiu $a3, $sp, 0x20
label_0x545590:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00545590: ld $ra, 0x10($sp)
label_0x545594:
    s0 = *(vec128_t*)(sp);                                      // 0x00545594: lq $s0, 0($sp)
    return;                                                     // 0x00545598: jr $ra
    sp = sp + 0x40;                                             // 0x0054559c: addiu $sp, $sp, 0x40
}