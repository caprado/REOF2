void func_006eeab8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x80;                                            // 0x006eeab8: addiu $sp, $sp, -0x80
    *(uint64_t*)((sp) + 0x50) = s5;                             // 0x006eeabc: sd $s5, 0x50($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x006eeac0: sd $s0, 0($sp)
    s5 = a0;                                                    // 0x006eeac4: move $s5, $a0
    s0 = a1;                                                    // 0x006eeac8: move $s0, $a1
    *(uint64_t*)((sp) + 0x60) = s6;                             // 0x006eeacc: sd $s6, 0x60($sp)
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006eead0: sd $s1, 0x10($sp)
    a0 = 0;                                                     // 0x006eead4: move $a0, $zero
    *(uint64_t*)((sp) + 0x70) = ra;                             // 0x006eead8: sd $ra, 0x70($sp)
    *(uint64_t*)((sp) + 0x40) = s4;                             // 0x006eeadc: sd $s4, 0x40($sp)
    s6 = 0;                                                     // 0x006eeae0: move $s6, $zero
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006eeae4: sd $s3, 0x30($sp)
    func_006ea608();  // 6ea608                                 // 0x006eeae8: jal 0x6ea608
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006eeaec: sd $s2, 0x20($sp)
    s1 = v0;                                                    // 0x006eeaf0: move $s1, $v0
    if (s1 >= 0) goto label_0x6eeb1c;                           // 0x006eeaf4: bgez $s1, 0x6eeb1c
    s2 = s1 << 3;                                               // 0x006eeaf8: sll $s2, $s1, 3
    a0 = 0x14;                                                  // 0x006eeafc: addiu $a0, $zero, 0x14
    a1 = 0xc2;                                                  // 0x006eeb00: addiu $a1, $zero, 0xc2
    a2 = 0xf7;                                                  // 0x006eeb04: addiu $a2, $zero, 0xf7
    a3 = 0;                                                     // 0x006eeb08: move $a3, $zero
    func_006d2f80();  // 6d2f80                                 // 0x006eeb0c: jal 0x6d2f80
    t0 = 0;                                                     // 0x006eeb10: move $t0, $zero
    goto label_0x6eec30;                                        // 0x006eeb14: b 0x6eec30
    v0 = 0;                                                     // 0x006eeb18: move $v0, $zero
label_0x6eeb1c:
    s3 = s5 + 0x40;                                             // 0x006eeb1c: addiu $s3, $s5, 0x40
    s4 = s3 + s2;                                               // 0x006eeb20: addu $s4, $s3, $s2
    a0 = *(int32_t*)(s4);                                       // 0x006eeb24: lw $a0, 0($s4)
    if (a0 == 0) goto label_0x6eebc4;                           // 0x006eeb28: beqz $a0, 0x6eebc4
    /* nop */                                                   // 0x006eeb2c: nop 
    func_006cbd60();  // 6cbd60                                 // 0x006eeb30: jal 0x6cbd60
    /* nop */                                                   // 0x006eeb34: nop 
    a0 = v0;                                                    // 0x006eeb38: move $a0, $v0
    func_006f8a90();  // 6f8a90                                 // 0x006eeb3c: jal 0x6f8a90
    a1 = s0;                                                    // 0x006eeb40: move $a1, $s0
    func_006d3138();  // 6d3138                                 // 0x006eeb44: jal 0x6d3138
    /* nop */                                                   // 0x006eeb48: nop 
    v1 = *(int32_t*)(s0);                                       // 0x006eeb4c: lw $v1, 0($s0)
    v0 = 6;                                                     // 0x006eeb50: addiu $v0, $zero, 6
    if (v1 != v0) { a0 = *(int32_t*)(s4); goto label_0x6eeb74; }  // 0x006eeb54: bnel $v1, $v0, 0x6eeb74
    /* (delay slot executed only when the branch above is taken) */  // 0x006eeb58: lw $a0, 0($s4)
    func_006e6758();  // 6e6758                                 // 0x006eeb5c: jal 0x6e6758
    a0 = *(int32_t*)((s0) + 0xc);                               // 0x006eeb60: lw $a0, 0xc($s0)
    v0 = v0 & 1;                                                // 0x006eeb64: andi $v0, $v0, 1
    if (v0 != 0) goto label_0x6eebc4;                           // 0x006eeb68: bnez $v0, 0x6eebc4
    /* nop */                                                   // 0x006eeb6c: nop 
    a0 = *(int32_t*)(s4);                                       // 0x006eeb70: lw $a0, 0($s4)
label_0x6eeb74:
    func_006cc948();  // 6cc948                                 // 0x006eeb74: jal 0x6cc948
    a1 = s0;                                                    // 0x006eeb78: move $a1, $s0
    if (v0 != 0) goto label_0x6eebc4;                           // 0x006eeb7c: bnez $v0, 0x6eebc4
    v0 = s1 + -3;                                               // 0x006eeb80: addiu $v0, $s1, -3
    v0 = ((unsigned)v0 < (unsigned)2) ? 1 : 0;                  // 0x006eeb84: sltiu $v0, $v0, 2
    if (v0 == 0) goto label_0x6eebc0;                           // 0x006eeb88: beqz $v0, 0x6eebc0
    a0 = s1 ^ 3;                                                // 0x006eeb8c: xori $a0, $s1, 3
    v1 = 3;                                                     // 0x006eeb90: addiu $v1, $zero, 3
    v0 = 4;                                                     // 0x006eeb94: addiu $v0, $zero, 4
    if (a0 != 0) v0 = v1;                                       // 0x006eeb98: movn $v0, $v1, $a0
    s2 = v0 << 3;                                               // 0x006eeb9c: sll $s2, $v0, 3
    v1 = s3 + s2;                                               // 0x006eeba0: addu $v1, $s3, $s2
    a0 = *(int32_t*)(v1);                                       // 0x006eeba4: lw $a0, 0($v1)
    if (a0 == 0) goto label_0x6eebc4;                           // 0x006eeba8: beqz $a0, 0x6eebc4
    /* nop */                                                   // 0x006eebac: nop 
    func_006cc948();  // 6cc948                                 // 0x006eebb0: jal 0x6cc948
    a1 = s0;                                                    // 0x006eebb4: move $a1, $s0
    goto label_0x6eebc4;                                        // 0x006eebb8: b 0x6eebc4
    s6 = ((unsigned)v0 < (unsigned)1) ? 1 : 0;                  // 0x006eebbc: sltiu $s6, $v0, 1
label_0x6eebc0:
    s6 = 1;                                                     // 0x006eebc0: addiu $s6, $zero, 1
label_0x6eebc4:
    if (s6 == 0) goto label_0x6eebe4;                           // 0x006eebc4: beqz $s6, 0x6eebe4
    v0 = s5 + 0x44;                                             // 0x006eebc8: addiu $v0, $s5, 0x44
    s0 = s3 + s2;                                               // 0x006eebcc: addu $s0, $s3, $s2
    func_006cba90();  // 6cba90                                 // 0x006eebd0: jal 0x6cba90
    a0 = *(int32_t*)(s0);                                       // 0x006eebd4: lw $a0, 0($s0)
    *(uint32_t*)(s0) = 0;                                       // 0x006eebd8: sw $zero, 0($s0)
    goto label_0x6eec30;                                        // 0x006eebdc: b 0x6eec30
    v0 = 0;                                                     // 0x006eebe0: move $v0, $zero
label_0x6eebe4:
    s1 = v0 + s2;                                               // 0x006eebe4: addu $s1, $v0, $s2
    a0 = *(int32_t*)(s1);                                       // 0x006eebe8: lw $a0, 0($s1)
    if (a0 == 0) goto label_0x6eec00;                           // 0x006eebec: beqz $a0, 0x6eec00
    a3 = 0x75 << 16;                                            // 0x006eebf0: lui $a3, 0x75
    func_006cca68();  // 6cca68                                 // 0x006eebf4: jal 0x6cca68
    /* nop */                                                   // 0x006eebf8: nop 
    a3 = 0x75 << 16;                                            // 0x006eebfc: lui $a3, 0x75
label_0x6eec00:
    a0 = s0 + 8;                                                // 0x006eec00: addiu $a0, $s0, 8
    a3 = 0x0074e2a0;  // a3 + -0x1d60                           // 0x006eec04: addiu $a3, $a3, -0x1d60
    a1 = 1;                                                     // 0x006eec08: addiu $a1, $zero, 1
    a2 = 0xa;                                                   // 0x006eec0c: addiu $a2, $zero, 0xa
    func_006dfe68();  // 6dfe68                                 // 0x006eec10: jal 0x6dfe68
    t0 = 0x11a;                                                 // 0x006eec14: addiu $t0, $zero, 0x11a
    v1 = s2 + 0x40;                                             // 0x006eec18: addiu $v1, $s2, 0x40
    *(uint32_t*)(s1) = s0;                                      // 0x006eec1c: sw $s0, 0($s1)
    v1 = s5 + v1;                                               // 0x006eec20: addu $v1, $s5, $v1
    *(uint32_t*)((s5) + 8) = 0;                                 // 0x006eec24: sw $zero, 8($s5)
    *(uint32_t*)((s5) + 4) = v1;                                // 0x006eec28: sw $v1, 4($s5)
    v0 = 1;                                                     // 0x006eec2c: addiu $v0, $zero, 1
label_0x6eec30:
    ra = *(int64_t*)((sp) + 0x70);                              // 0x006eec30: ld $ra, 0x70($sp)
    s6 = *(int64_t*)((sp) + 0x60);                              // 0x006eec34: ld $s6, 0x60($sp)
    s5 = *(int64_t*)((sp) + 0x50);                              // 0x006eec38: ld $s5, 0x50($sp)
    s4 = *(int64_t*)((sp) + 0x40);                              // 0x006eec3c: ld $s4, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006eec40: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006eec44: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006eec48: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006eec4c: ld $s0, 0($sp)
    return;                                                     // 0x006eec50: jr $ra
    sp = sp + 0x80;                                             // 0x006eec54: addiu $sp, $sp, 0x80
}