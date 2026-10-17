void func_005884d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x005884d0: addiu $sp, $sp, -0x30
    v1 = 0x39 << 16;                                            // 0x005884d4: lui $v1, 0x39
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x005884d8: sd $ra, 0x20($sp)
    v1 = 0x00397b40;  // v1 + 0x7b40                            // 0x005884dc: addiu $v1, $v1, 0x7b40
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005884e0: sq $s1, 0x10($sp)
    s1 = a2;                                                    // 0x005884e4: move $s1, $a2
    *(vec128_t*)(sp) = s0;                                      // 0x005884e8: sq $s0, 0($sp)
    a2 = a0 & 0xff;                                             // 0x005884ec: andi $a2, $a0, 0xff
    a0 = a2 << 4;                                               // 0x005884f0: sll $a0, $a2, 4
    a0 = a0 - a2;                                               // 0x005884f4: subu $a0, $a0, $a2
    a0 = a0 << 2;                                               // 0x005884f8: sll $a0, $a0, 2
    a3 = v1 + a0;                                               // 0x005884fc: addu $a3, $v1, $a0
    v1 = *(int8_t*)(a3);                                        // 0x00588500: lb $v1, 0($a3)
    if (v1 == 0) goto label_0x5885a0;                           // 0x00588504: beqz $v1, 0x5885a0
    /* nop */                                                   // 0x00588508: nop 
    a2 = *(int32_t*)((a3) + 0x18);                              // 0x0058850c: lw $a2, 0x18($a3)
    a0 = 0xfffd << 16;                                          // 0x00588510: lui $a0, 0xfffd
    v1 = 0xfffdffff;  // a0 | 0xffff                            // 0x00588514: ori $v1, $a0, 0xffff
    v1 = a2 & v1;                                               // 0x00588518: and $v1, $a2, $v1
    *(uint32_t*)((a3) + 0x18) = v1;                             // 0x0058851c: sw $v1, 0x18($a3)
    s0 = *(int32_t*)((a3) + 0x1c);                              // 0x00588520: lw $s0, 0x1c($a3)
    if (s0 == 0) goto label_0x5885a0;                           // 0x00588524: beqz $s0, 0x5885a0
    v1 = 0xfffdf7ff;  // a0 | 0xf7ff                            // 0x00588528: ori $v1, $a0, 0xf7ff
    v0 = 0x18 << 16;                                            // 0x0058852c: lui $v0, 0x18
    a0 = *(int32_t*)((s0) + 0x23c);                             // 0x00588530: lw $a0, 0x23c($s0)
    v1 = a0 & v1;                                               // 0x00588534: and $v1, $a0, $v1
    *(uint32_t*)((s0) + 0x23c) = v1;                            // 0x00588538: sw $v1, 0x23c($s0)
    v1 = *(int32_t*)((s0) + 0x23c);                             // 0x0058853c: lw $v1, 0x23c($s0)
    v0 = v1 | v0;                                               // 0x00588540: or $v0, $v1, $v0
    *(uint32_t*)((s0) + 0x23c) = v0;                            // 0x00588544: sw $v0, 0x23c($s0)
    if (a1 == 0) goto label_0x588564;                           // 0x00588548: beqz $a1, 0x588564
    *(uint16_t*)((s0) + 0xc) = 0;                               // 0x0058854c: sh $zero, 0xc($s0)
    a0 = s0 + 0x20c;                                            // 0x00588550: addiu $a0, $s0, 0x20c
    func_00107ab8();  // 107ab8                                 // 0x00588554: jal 0x107ab8
    a2 = 0xc;                                                   // 0x00588558: addiu $a2, $zero, 0xc
    goto label_0x588574;                                        // 0x0058855c: b 0x588574
    /* nop */                                                   // 0x00588560: nop 
label_0x588564:
    a0 = s0 + 0x20c;                                            // 0x00588564: addiu $a0, $s0, 0x20c
    a1 = 0;                                                     // 0x00588568: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x0058856c: jal 0x107c70
    a2 = 0xc;                                                   // 0x00588570: addiu $a2, $zero, 0xc
label_0x588574:
    if (s1 == 0) goto label_0x588594;                           // 0x00588574: beqz $s1, 0x588594
    a0 = s0 + 0x224;                                            // 0x00588578: addiu $a0, $s0, 0x224
    a0 = s0 + 0x224;                                            // 0x0058857c: addiu $a0, $s0, 0x224
    a1 = s1;                                                    // 0x00588580: move $a1, $s1
    func_00107ab8();  // 107ab8                                 // 0x00588584: jal 0x107ab8
    a2 = 8;                                                     // 0x00588588: addiu $a2, $zero, 8
    goto label_0x5885a4;                                        // 0x0058858c: b 0x5885a4
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00588590: ld $ra, 0x20($sp)
label_0x588594:
    a1 = 0;                                                     // 0x00588594: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x00588598: jal 0x107c70
    a2 = 8;                                                     // 0x0058859c: addiu $a2, $zero, 8
label_0x5885a0:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005885a0: ld $ra, 0x20($sp)
label_0x5885a4:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005885a4: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005885a8: lq $s0, 0($sp)
    return;                                                     // 0x005885ac: jr $ra
    sp = sp + 0x30;                                             // 0x005885b0: addiu $sp, $sp, 0x30
}