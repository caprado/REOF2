void func_005525a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x005525a0: addiu $sp, $sp, -0x10
    a2 = a0 & 0xff;                                             // 0x005525a4: andi $a2, $a0, 0xff
    v1 = 0x2d;                                                  // 0x005525a8: addiu $v1, $zero, 0x2d
    if (a2 == v1) goto label_0x552668;                          // 0x005525ac: beq $a2, $v1, 0x552668
    *(uint64_t*)(sp) = ra;                                      // 0x005525b0: sd $ra, 0($sp)
    v1 = 0x72;                                                  // 0x005525b4: addiu $v1, $zero, 0x72
    if (a2 == v1) goto label_0x552668;                          // 0x005525b8: beq $a2, $v1, 0x552668
    v1 = 0x2c;                                                  // 0x005525bc: addiu $v1, $zero, 0x2c
    if (a2 == v1) goto label_0x552668;                          // 0x005525c0: beq $a2, $v1, 0x552668
    /* nop */                                                   // 0x005525c4: nop 
    v1 = 0x6b;                                                  // 0x005525c8: addiu $v1, $zero, 0x6b
    if (a2 == v1) goto label_0x552668;                          // 0x005525cc: beq $a2, $v1, 0x552668
    v1 = 0x6a;                                                  // 0x005525d0: addiu $v1, $zero, 0x6a
    if (a2 == v1) goto label_0x552668;                          // 0x005525d4: beq $a2, $v1, 0x552668
    /* nop */                                                   // 0x005525d8: nop 
    v1 = 0x70;                                                  // 0x005525dc: addiu $v1, $zero, 0x70
    if (a2 == v1) goto label_0x552668;                          // 0x005525e0: beq $a2, $v1, 0x552668
    v1 = 0x6e;                                                  // 0x005525e4: addiu $v1, $zero, 0x6e
    if (a2 == v1) goto label_0x552668;                          // 0x005525e8: beq $a2, $v1, 0x552668
    /* nop */                                                   // 0x005525ec: nop 
    v1 = 0x6f;                                                  // 0x005525f0: addiu $v1, $zero, 0x6f
    if (a2 == v1) goto label_0x552668;                          // 0x005525f4: beq $a2, $v1, 0x552668
    v1 = 0x6c;                                                  // 0x005525f8: addiu $v1, $zero, 0x6c
    if (a2 == v1) goto label_0x552668;                          // 0x005525fc: beq $a2, $v1, 0x552668
    /* nop */                                                   // 0x00552600: nop 
    v1 = 0x69;                                                  // 0x00552604: addiu $v1, $zero, 0x69
    if (a2 == v1) goto label_0x552668;                          // 0x00552608: beq $a2, $v1, 0x552668
    v1 = 0x58;                                                  // 0x0055260c: addiu $v1, $zero, 0x58
    if (a2 == v1) goto label_0x552668;                          // 0x00552610: beq $a2, $v1, 0x552668
    /* nop */                                                   // 0x00552614: nop 
    v1 = 0x68;                                                  // 0x00552618: addiu $v1, $zero, 0x68
    if (a2 == v1) goto label_0x552668;                          // 0x0055261c: beq $a2, $v1, 0x552668
    v1 = 0x67;                                                  // 0x00552620: addiu $v1, $zero, 0x67
    if (a2 == v1) goto label_0x552668;                          // 0x00552624: beq $a2, $v1, 0x552668
    /* nop */                                                   // 0x00552628: nop 
    v1 = 0x66;                                                  // 0x0055262c: addiu $v1, $zero, 0x66
    if (a2 == v1) goto label_0x552668;                          // 0x00552630: beq $a2, $v1, 0x552668
    v1 = 0x23;                                                  // 0x00552634: addiu $v1, $zero, 0x23
    if (a2 == v1) goto label_0x552668;                          // 0x00552638: beq $a2, $v1, 0x552668
    /* nop */                                                   // 0x0055263c: nop 
    v1 = 0x1d;                                                  // 0x00552640: addiu $v1, $zero, 0x1d
    if (a2 == v1) goto label_0x552668;                          // 0x00552644: beq $a2, $v1, 0x552668
    v1 = 0x32;                                                  // 0x00552648: addiu $v1, $zero, 0x32
    if (a2 == v1) goto label_0x552668;                          // 0x0055264c: beq $a2, $v1, 0x552668
    /* nop */                                                   // 0x00552650: nop 
    v1 = 0x31;                                                  // 0x00552654: addiu $v1, $zero, 0x31
    if (a2 == v1) goto label_0x552668;                          // 0x00552658: beq $a2, $v1, 0x552668
    /* nop */                                                   // 0x0055265c: nop 
    goto label_0x552674;                                        // 0x00552660: b 0x552674
    ra = *(int64_t*)(sp);                                       // 0x00552664: ld $ra, 0($sp)
label_0x552668:
    func_00552920();  // 552920                                 // 0x00552668: jal 0x552920
    /* nop */                                                   // 0x0055266c: nop 
    ra = *(int64_t*)(sp);                                       // 0x00552670: ld $ra, 0($sp)
label_0x552674:
    return;                                                     // 0x00552674: jr $ra
    sp = sp + 0x10;                                             // 0x00552678: addiu $sp, $sp, 0x10
}