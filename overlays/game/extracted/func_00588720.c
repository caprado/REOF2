void func_00588720() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = a0 & 0xff;                                             // 0x00588720: andi $v1, $a0, 0xff
    a2 = 0x39 << 16;                                            // 0x00588724: lui $a2, 0x39
    v0 = v1 << 4;                                               // 0x00588728: sll $v0, $v1, 4
    sp = sp + -0x20;                                            // 0x0058872c: addiu $sp, $sp, -0x20
    v0 = v0 - v1;                                               // 0x00588730: subu $v0, $v0, $v1
    a2 = 0x00397b40;  // a2 + 0x7b40                            // 0x00588734: addiu $a2, $a2, 0x7b40
    a0 = v0 << 2;                                               // 0x00588738: sll $a0, $v0, 2
    v1 = a1 & 0xff;                                             // 0x0058873c: andi $v1, $a1, 0xff
    v0 = v1 << 4;                                               // 0x00588740: sll $v0, $v1, 4
    *(uint64_t*)(sp) = ra;                                      // 0x00588744: sd $ra, 0($sp)
    v0 = v0 - v1;                                               // 0x00588748: subu $v0, $v0, $v1
    a0 = a2 + a0;                                               // 0x0058874c: addu $a0, $a2, $a0
    v1 = v0 << 2;                                               // 0x00588750: sll $v1, $v0, 2
    v0 = *(int8_t*)(a0);                                        // 0x00588754: lb $v0, 0($a0)
    if (v0 == 0) goto label_0x58876c;                           // 0x00588758: beqz $v0, 0x58876c
    a1 = a2 + v1;                                               // 0x0058875c: addu $a1, $a2, $v1
    v0 = *(int8_t*)(a1);                                        // 0x00588760: lb $v0, 0($a1)
    if (v0 != 0) goto label_0x588774;                           // 0x00588764: bnez $v0, 0x588774
    a2 = sp + 0x1e;                                             // 0x00588768: addiu $a2, $sp, 0x1e
label_0x58876c:
    goto label_0x58877c;                                        // 0x0058876c: b 0x58877c
    v0 = 0;                                                     // 0x00588770: move $v0, $zero
label_0x588774:
    func_00588790();  // 588790                                 // 0x00588774: jal 0x588790
    /* nop */                                                   // 0x00588778: nop 
label_0x58877c:
    ra = *(int64_t*)(sp);                                       // 0x0058877c: ld $ra, 0($sp)
    return;                                                     // 0x00588780: jr $ra
    sp = sp + 0x20;                                             // 0x00588784: addiu $sp, $sp, 0x20
}