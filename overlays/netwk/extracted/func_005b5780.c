void func_005b5780() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x005b5780: addiu $sp, $sp, -0x10
    a1 = a0;                                                    // 0x005b5784: move $a1, $a0
    *(uint64_t*)(sp) = ra;                                      // 0x005b5788: sd $ra, 0($sp)
    a0 = 0x63 << 16;                                            // 0x005b578c: lui $a0, 0x63
    v1 = *(int8_t*)(a1);                                        // 0x005b5790: lb $v1, 0($a1)
    v0 = 4;                                                     // 0x005b5794: addiu $v0, $zero, 4
    if (v1 == v0) goto label_0x5b5810;                          // 0x005b5798: beq $v1, $v0, 0x5b5810
    a0 = 0x0062ddf0;  // a0 + -0x2210                           // 0x005b579c: addiu $a0, $a0, -0x2210
    v0 = 3;                                                     // 0x005b57a0: addiu $v0, $zero, 3
    if (v1 == v0) goto label_0x5b5800;                          // 0x005b57a4: beq $v1, $v0, 0x5b5800
    v0 = 2;                                                     // 0x005b57a8: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x5b57f0;                          // 0x005b57ac: beq $v1, $v0, 0x5b57f0
    /* nop */                                                   // 0x005b57b0: nop 
    v0 = 1;                                                     // 0x005b57b4: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x5b57e0;                          // 0x005b57b8: beq $v1, $v0, 0x5b57e0
    /* nop */                                                   // 0x005b57bc: nop 
    if (v1 == 0) goto label_0x5b57d0;                           // 0x005b57c0: beqz $v1, 0x5b57d0
    /* nop */                                                   // 0x005b57c4: nop 
    goto label_0x5b5818;                                        // 0x005b57c8: b 0x5b5818
    v0 = -1;                                                    // 0x005b57cc: addiu $v0, $zero, -1
label_0x5b57d0:
    func_005b5830();  // 5b5830                                 // 0x005b57d0: jal 0x5b5830
    /* nop */                                                   // 0x005b57d4: nop 
    goto label_0x5b581c;                                        // 0x005b57d8: b 0x5b581c
    ra = *(int64_t*)(sp);                                       // 0x005b57dc: ld $ra, 0($sp)
label_0x5b57e0:
    func_005b5880();  // 5b5880                                 // 0x005b57e0: jal 0x5b5880
    /* nop */                                                   // 0x005b57e4: nop 
    goto label_0x5b5818;                                        // 0x005b57e8: b 0x5b5818
    /* nop */                                                   // 0x005b57ec: nop 
label_0x5b57f0:
    func_005b5940();  // 5b5940                                 // 0x005b57f0: jal 0x5b5940
    /* nop */                                                   // 0x005b57f4: nop 
    goto label_0x5b5818;                                        // 0x005b57f8: b 0x5b5818
    /* nop */                                                   // 0x005b57fc: nop 
label_0x5b5800:
    func_005b5aa0();  // 5b5aa0                                 // 0x005b5800: jal 0x5b5aa0
    /* nop */                                                   // 0x005b5804: nop 
    goto label_0x5b5818;                                        // 0x005b5808: b 0x5b5818
    /* nop */                                                   // 0x005b580c: nop 
label_0x5b5810:
    func_005b5b70();  // 5b5b70                                 // 0x005b5810: jal 0x5b5b70
    /* nop */                                                   // 0x005b5814: nop 
label_0x5b5818:
    ra = *(int64_t*)(sp);                                       // 0x005b5818: ld $ra, 0($sp)
label_0x5b581c:
    return;                                                     // 0x005b581c: jr $ra
    sp = sp + 0x10;                                             // 0x005b5820: addiu $sp, $sp, 0x10
}