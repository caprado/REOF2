void func_00707740() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x00707740: addiu $sp, $sp, -0x50
    v0 = 0x76 << 16;                                            // 0x00707744: lui $v0, 0x76
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x00707748: sd $ra, 0x30($sp)
    v0 = 0x00760630;  // v0 + 0x630                             // 0x0070774c: addiu $v0, $v0, 0x630
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x00707750: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00707754: sq $s1, 0x10($sp)
    s2 = a0;                                                    // 0x00707758: move $s2, $a0
    *(vec128_t*)(sp) = s0;                                      // 0x0070775c: sq $s0, 0($sp)
    s1 = a1;                                                    // 0x00707760: move $s1, $a1
    a0 = *(uint8_t*)((a0) + 0xbb0);                             // 0x00707764: lbu $a0, 0xbb0($a0)
    s0 = a2;                                                    // 0x00707768: move $s0, $a2
    v1 = a0 << 1;                                               // 0x0070776c: sll $v1, $a0, 1
    v1 = v1 + a0;                                               // 0x00707770: addu $v1, $v1, $a0
    v1 = v1 << 5;                                               // 0x00707774: sll $v1, $v1, 5
    func_006b1f60();  // 6b1f60                                 // 0x00707778: jal 0x6b1f60
    a0 = v0 + v1;                                               // 0x0070777c: addu $a0, $v0, $v1
    if (v0 == 0) goto label_0x7077ac;                           // 0x00707780: beqz $v0, 0x7077ac
    /* nop */                                                   // 0x00707784: nop 
    a0 = *(uint8_t*)((s2) + 0xbb0);                             // 0x00707788: lbu $a0, 0xbb0($s2)
    a1 = v0;                                                    // 0x0070778c: move $a1, $v0
    v0 = 0x76 << 16;                                            // 0x00707790: lui $v0, 0x76
    v0 = 0x00760630;  // v0 + 0x630                             // 0x00707794: addiu $v0, $v0, 0x630
    v1 = a0 << 1;                                               // 0x00707798: sll $v1, $a0, 1
    v1 = v1 + a0;                                               // 0x0070779c: addu $v1, $v1, $a0
    v1 = v1 << 5;                                               // 0x007077a0: sll $v1, $v1, 5
    func_006b2070();  // 6b2070                                 // 0x007077a4: jal 0x6b2070
    a0 = v0 + v1;                                               // 0x007077a8: addu $a0, $v0, $v1
label_0x7077ac:
    a2 = *(int8_t*)((s2) + 0x1e2);                              // 0x007077ac: lb $a2, 0x1e2($s2)
    a1 = (int64_t)s1 << 0x38;                                   // 0x007077b0: dsll32 $a1, $s1, 0x18
    a1 = (int64_t)a1 >> 0x38;                                   // 0x007077b4: dsra32 $a1, $a1, 0x18
    func_005ce480();  // 5ce480                                 // 0x007077b8: jal 0x5ce480
    a0 = sp + 0x40;                                             // 0x007077bc: addiu $a0, $sp, 0x40
    func_001ae5c0();  // 1ae5c0                                 // 0x007077c0: jal 0x1ae5c0
    a0 = 1;                                                     // 0x007077c4: addiu $a0, $zero, 1
    v0 = v0 & 0xffff;                                           // 0x007077c8: andi $v0, $v0, 0xffff
    a0 = s2;                                                    // 0x007077cc: move $a0, $s2
    v0 = v0 & 7;                                                // 0x007077d0: andi $v0, $v0, 7
    a1 = s0;                                                    // 0x007077d4: move $a1, $s0
    a3 = (int64_t)v0 << 0x30;                                   // 0x007077d8: dsll32 $a3, $v0, 0x10
    a2 = 0x23;                                                  // 0x007077dc: addiu $a2, $zero, 0x23
    func_0057b3c0();  // 57b3c0                                 // 0x007077e0: jal 0x57b3c0
    a3 = (int64_t)a3 >> 0x30;                                   // 0x007077e4: dsra32 $a3, $a3, 0x10
    ra = *(int64_t*)((sp) + 0x30);                              // 0x007077e8: ld $ra, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x007077ec: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x007077f0: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x007077f4: lq $s0, 0($sp)
    return;                                                     // 0x007077f8: jr $ra
    sp = sp + 0x50;                                             // 0x007077fc: addiu $sp, $sp, 0x50
}