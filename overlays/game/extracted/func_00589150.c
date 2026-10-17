void func_00589150() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x00589150: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x00589154: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x00589158: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0058915c: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00589160: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x00589164: move $s1, $a0
    if (s1 == 0) goto label_0x589200;                           // 0x00589168: beqz $s1, 0x589200
    s0 = a1;                                                    // 0x0058916c: move $s0, $a1
    a2 = s0 & 0xffff;                                           // 0x00589170: andi $a2, $s0, 0xffff
    v1 = 0x39 << 16;                                            // 0x00589174: lui $v1, 0x39
    a1 = a2 << 4;                                               // 0x00589178: sll $a1, $a2, 4
    v1 = 0x00397b40;  // v1 + 0x7b40                            // 0x0058917c: addiu $v1, $v1, 0x7b40
    a1 = a1 - a2;                                               // 0x00589180: subu $a1, $a1, $a2
    a1 = a1 << 2;                                               // 0x00589184: sll $a1, $a1, 2
    s2 = v1 + a1;                                               // 0x00589188: addu $s2, $v1, $a1
    v1 = *(int8_t*)(s2);                                        // 0x0058918c: lb $v1, 0($s2)
    if (v1 == 0) goto label_0x589200;                           // 0x00589190: beqz $v1, 0x589200
    /* nop */                                                   // 0x00589194: nop 
    func_001afb80();  // 1afb80                                 // 0x00589198: jal 0x1afb80
    /* nop */                                                   // 0x0058919c: nop 
    v1 = 1;                                                     // 0x005891a0: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x5891b4;                          // 0x005891a4: bne $v0, $v1, 0x5891b4
    /* nop */                                                   // 0x005891a8: nop 
    func_0034e7d0();  // 34e7d0                                 // 0x005891ac: jal 0x34e7d0
    a0 = *(uint16_t*)((s2) + 6);                                // 0x005891b0: lhu $a0, 6($s2)
label_0x5891b4:
    at = 0x49 << 16;                                            // 0x005891b4: lui $at, 0x49
    v1 = *(uint16_t*)((s2) + 6);                                // 0x005891b8: lhu $v1, 6($s2)
    v0 = g_00491190;  // Global at 0x00491190                   // 0x005891bc: lhu $v0, 0x1190($at)
    if (v1 != v0) goto label_0x5891e8;                          // 0x005891c0: bne $v1, $v0, 0x5891e8
    a1 = s0 & 0xff;                                             // 0x005891c4: andi $a1, $s0, 0xff
    v1 = *(uint8_t*)((s1) + 3);                                 // 0x005891c8: lbu $v1, 3($s1)
    v0 = 0x49 << 16;                                            // 0x005891cc: lui $v0, 0x49
    v0 = 0x00491188;  // v0 + 0x1188                            // 0x005891d0: addiu $v0, $v0, 0x1188
    v1 = v1 << 1;                                               // 0x005891d4: sll $v1, $v1, 1
    v1 = v0 + v1;                                               // 0x005891d8: addu $v1, $v0, $v1
    v0 = *(uint16_t*)(v1);                                      // 0x005891dc: lhu $v0, 0($v1)
    v0 = v0 + 1;                                                // 0x005891e0: addiu $v0, $v0, 1
    *(uint16_t*)(v1) = v0;                                      // 0x005891e4: sh $v0, 0($v1)
label_0x5891e8:
    func_005c5d70();  // 5c5d70                                 // 0x005891e8: jal 0x5c5d70
    a0 = s1;                                                    // 0x005891ec: move $a0, $s1
    func_005c5f40();  // 5c5f40                                 // 0x005891f0: jal 0x5c5f40
    a0 = s1;                                                    // 0x005891f4: move $a0, $s1
    func_005860c0();  // 5860c0                                 // 0x005891f8: jal 0x5860c0
    a0 = s0 & 0xff;                                             // 0x005891fc: andi $a0, $s0, 0xff
label_0x589200:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x00589200: ld $ra, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x00589204: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00589208: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0058920c: lq $s0, 0($sp)
    return;                                                     // 0x00589210: jr $ra
    sp = sp + 0x40;                                             // 0x00589214: addiu $sp, $sp, 0x40
}