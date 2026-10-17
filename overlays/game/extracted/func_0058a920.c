void func_0058a920() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0058a920: addiu $sp, $sp, -0x20
    v1 = 0x39 << 16;                                            // 0x0058a924: lui $v1, 0x39
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0058a928: sd $ra, 0x10($sp)
    v1 = 0x00397b40;  // v1 + 0x7b40                            // 0x0058a92c: addiu $v1, $v1, 0x7b40
    *(vec128_t*)(sp) = s0;                                      // 0x0058a930: sq $s0, 0($sp)
    s0 = a0;                                                    // 0x0058a934: move $s0, $a0
    a0 = a0 & 0xff;                                             // 0x0058a938: andi $a0, $a0, 0xff
    a1 = a0 << 4;                                               // 0x0058a93c: sll $a1, $a0, 4
    a1 = a1 - a0;                                               // 0x0058a940: subu $a1, $a1, $a0
    a2 = a1 << 2;                                               // 0x0058a944: sll $a2, $a1, 2
    v1 = v1 + a2;                                               // 0x0058a948: addu $v1, $v1, $a2
    v1 = *(int8_t*)(v1);                                        // 0x0058a94c: lb $v1, 0($v1)
    if (v1 == 0) goto label_0x58a984;                           // 0x0058a950: beqz $v1, 0x58a984
    a1 = 0x39 << 16;                                            // 0x0058a954: lui $a1, 0x39
    v1 = 0xa1;                                                  // 0x0058a958: addiu $v1, $zero, 0xa1
    a1 = 0x00397b46;  // a1 + 0x7b46                            // 0x0058a95c: addiu $a1, $a1, 0x7b46
    a1 = a1 + a2;                                               // 0x0058a960: addu $a1, $a1, $a2
    a1 = *(uint16_t*)(a1);                                      // 0x0058a964: lhu $a1, 0($a1)
    if (a1 != v1) goto label_0x58a984;                          // 0x0058a968: bne $a1, $v1, 0x58a984
    /* nop */                                                   // 0x0058a96c: nop 
    a1 = 0;                                                     // 0x0058a970: move $a1, $zero
    func_0058a180();  // 58a180                                 // 0x0058a974: jal 0x58a180
    a2 = 6;                                                     // 0x0058a978: addiu $a2, $zero, 6
    func_0058a9a0();  // 58a9a0                                 // 0x0058a97c: jal 0x58a9a0
    a0 = s0 & 0xff;                                             // 0x0058a980: andi $a0, $s0, 0xff
label_0x58a984:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0058a984: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0058a988: lq $s0, 0($sp)
    return;                                                     // 0x0058a98c: jr $ra
    sp = sp + 0x20;                                             // 0x0058a990: addiu $sp, $sp, 0x20
}