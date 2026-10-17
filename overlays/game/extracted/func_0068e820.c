void func_0068e820() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x0068e820: addiu $sp, $sp, -0x10
    v1 = a1 & 0xff;                                             // 0x0068e824: andi $v1, $a1, 0xff
    v0 = 1;                                                     // 0x0068e828: addiu $v0, $zero, 1
    if (v1 != v0) goto label_0x68e844;                          // 0x0068e82c: bne $v1, $v0, 0x68e844
    *(uint64_t*)(sp) = ra;                                      // 0x0068e830: sd $ra, 0($sp)
    func_0068fbf0();  // 68fbf0                                 // 0x0068e834: jal 0x68fbf0
    /* nop */                                                   // 0x0068e838: nop 
    goto label_0x68e87c;                                        // 0x0068e83c: b 0x68e87c
    ra = *(int64_t*)(sp);                                       // 0x0068e840: ld $ra, 0($sp)
label_0x68e844:
    a1 = a0 & 0xff;                                             // 0x0068e844: andi $a1, $a0, 0xff
    v0 = 0x47 << 16;                                            // 0x0068e848: lui $v0, 0x47
    a0 = a1 << 1;                                               // 0x0068e84c: sll $a0, $a1, 1
    v0 = 0x00477318;  // v0 + 0x7318                            // 0x0068e850: addiu $v0, $v0, 0x7318
    a0 = a0 + a1;                                               // 0x0068e854: addu $a0, $a0, $a1
    v0 = v0 + a1;                                               // 0x0068e858: addu $v0, $v0, $a1
    a1 = *(uint8_t*)(v0);                                       // 0x0068e85c: lbu $a1, 0($v0)
    v1 = 0x47 << 16;                                            // 0x0068e860: lui $v1, 0x47
    v1 = 0x004747e0;  // v1 + 0x47e0                            // 0x0068e864: addiu $v1, $v1, 0x47e0
    a0 = a0 << 2;                                               // 0x0068e868: sll $a0, $a0, 2
    v0 = v1 + a0;                                               // 0x0068e86c: addu $v0, $v1, $a0
    func_0068e710();  // 68e710                                 // 0x0068e870: jal 0x68e710
    a0 = v0 + 0x2b50;                                           // 0x0068e874: addiu $a0, $v0, 0x2b50
    ra = *(int64_t*)(sp);                                       // 0x0068e878: ld $ra, 0($sp)
label_0x68e87c:
    return;                                                     // 0x0068e87c: jr $ra
    sp = sp + 0x10;                                             // 0x0068e880: addiu $sp, $sp, 0x10
}