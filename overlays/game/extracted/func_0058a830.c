void func_0058a830() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a1 = a0 & 0xff;                                             // 0x0058a830: andi $a1, $a0, 0xff
    sp = sp + -0x20;                                            // 0x0058a834: addiu $sp, $sp, -0x20
    a0 = a1 << 4;                                               // 0x0058a838: sll $a0, $a1, 4
    v1 = 0x39 << 16;                                            // 0x0058a83c: lui $v1, 0x39
    a0 = a0 - a1;                                               // 0x0058a840: subu $a0, $a0, $a1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0058a844: sd $ra, 0x10($sp)
    v1 = 0x00397b40;  // v1 + 0x7b40                            // 0x0058a848: addiu $v1, $v1, 0x7b40
    a0 = a0 << 2;                                               // 0x0058a84c: sll $a0, $a0, 2
    *(vec128_t*)(sp) = s0;                                      // 0x0058a850: sq $s0, 0($sp)
    v1 = v1 + a0;                                               // 0x0058a854: addu $v1, $v1, $a0
    v1 = *(int8_t*)(v1);                                        // 0x0058a858: lb $v1, 0($v1)
    if (v1 == 0) goto label_0x58a880;                           // 0x0058a85c: beqz $v1, 0x58a880
    /* nop */                                                   // 0x0058a860: nop 
    s0 = a1 & 0xffff;                                           // 0x0058a864: andi $s0, $a1, 0xffff
    a2 = 4;                                                     // 0x0058a868: addiu $a2, $zero, 4
    a1 = 0;                                                     // 0x0058a86c: move $a1, $zero
    func_0058a180();  // 58a180                                 // 0x0058a870: jal 0x58a180
    a0 = s0;                                                    // 0x0058a874: move $a0, $s0
    func_0058a890();  // 58a890                                 // 0x0058a878: jal 0x58a890
    a0 = s0;                                                    // 0x0058a87c: move $a0, $s0
label_0x58a880:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0058a880: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0058a884: lq $s0, 0($sp)
    return;                                                     // 0x0058a888: jr $ra
    sp = sp + 0x20;                                             // 0x0058a88c: addiu $sp, $sp, 0x20
}