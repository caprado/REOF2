void func_0018d830() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x840;                                           // 0x0018d830: addiu $sp, $sp, -0x840
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x0018d834: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0018d838: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0018d83c: sq $s1, 0x10($sp)
    s2 = a1;                                                    // 0x0018d840: move $s2, $a1
    *(vec128_t*)(sp) = s0;                                      // 0x0018d844: sq $s0, 0($sp)
    a1 = 0x23 << 16;                                            // 0x0018d848: lui $a1, 0x23
    s0 = a0;                                                    // 0x0018d84c: move $s0, $a0
    s1 = a2;                                                    // 0x0018d850: move $s1, $a2
    a0 = sp + 0x40;                                             // 0x0018d854: addiu $a0, $sp, 0x40
    func_0010ac68();  // 10ac68                                 // 0x0018d858: jal 0x10ac68
    a1 = 0x0022a428;  // a1 + -0x5bd8                           // 0x0018d85c: addiu $a1, $a1, -0x5bd8
    func_0010ae00();  // 10ae00                                 // 0x0018d860: jal 0x10ae00
    a0 = sp + 0x40;                                             // 0x0018d864: addiu $a0, $sp, 0x40
    v0 = v0 + sp;                                               // 0x0018d868: addu $v0, $v0, $sp
    a1 = s0;                                                    // 0x0018d86c: move $a1, $s0
    s0 = v0 + 0x40;                                             // 0x0018d870: addiu $s0, $v0, 0x40
    func_0010a860();  // 10a860                                 // 0x0018d874: jal 0x10a860
    a0 = sp + 0x40;                                             // 0x0018d878: addiu $a0, $sp, 0x40
    func_0010ca50();  // 10ca50                                 // 0x0018d87c: jal 0x10ca50
    a0 = s0;                                                    // 0x0018d880: move $a0, $s0
    a1 = 0x23 << 16;                                            // 0x0018d884: lui $a1, 0x23
    a0 = sp + 0x40;                                             // 0x0018d888: addiu $a0, $sp, 0x40
    func_0010a860();  // 10a860                                 // 0x0018d88c: jal 0x10a860
    a1 = 0x0022a430;  // a1 + -0x5bd0                           // 0x0018d890: addiu $a1, $a1, -0x5bd0
    func_0012ba38();  // 12ba38                                 // 0x0018d894: jal 0x12ba38
    /* nop */                                                   // 0x0018d898: nop 
    a0 = sp + 0x40;                                             // 0x0018d89c: addiu $a0, $sp, 0x40
    func_00118730();  // 118730                                 // 0x0018d8a0: jal 0x118730
    a1 = 2;                                                     // 0x0018d8a4: addiu $a1, $zero, 2
    if (v0 >= 0) goto label_0x18d8c0;                           // 0x0018d8a8: bgez $v0, 0x18d8c0
    s0 = v0;                                                    // 0x0018d8ac: move $s0, $v0
    func_0012ba50();  // 12ba50                                 // 0x0018d8b0: jal 0x12ba50
    /* nop */                                                   // 0x0018d8b4: nop 
    goto label_0x18d8f4;                                        // 0x0018d8b8: b 0x18d8f4
    v0 = 0;                                                     // 0x0018d8bc: move $v0, $zero
label_0x18d8c0:
    a0 = s0;                                                    // 0x0018d8c0: move $a0, $s0
    a1 = 0;                                                     // 0x0018d8c4: move $a1, $zero
    func_00118b38();  // 118b38                                 // 0x0018d8c8: jal 0x118b38
    a2 = 2;                                                     // 0x0018d8cc: addiu $a2, $zero, 2
    a1 = s2;                                                    // 0x0018d8d0: move $a1, $s2
    a2 = s1;                                                    // 0x0018d8d4: move $a2, $s1
    func_00118fd0();  // 118fd0                                 // 0x0018d8d8: jal 0x118fd0
    a0 = s0;                                                    // 0x0018d8dc: move $a0, $s0
    func_001189b8();  // 1189b8                                 // 0x0018d8e0: jal 0x1189b8
    a0 = s0;                                                    // 0x0018d8e4: move $a0, $s0
    func_0012ba50();  // 12ba50                                 // 0x0018d8e8: jal 0x12ba50
    /* nop */                                                   // 0x0018d8ec: nop 
    v0 = 1;                                                     // 0x0018d8f0: addiu $v0, $zero, 1
label_0x18d8f4:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x0018d8f4: ld $ra, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0018d8f8: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0018d8fc: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0018d900: lq $s0, 0($sp)
    return;                                                     // 0x0018d904: jr $ra
    sp = sp + 0x840;                                            // 0x0018d908: addiu $sp, $sp, 0x840
}