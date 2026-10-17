void func_0065f950() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x80;                                            // 0x0065f950: addiu $sp, $sp, -0x80
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x0065f954: sd $ra, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x0065f958: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0065f95c: sq $s2, 0x20($sp)
    s3 = a0;                                                    // 0x0065f960: move $s3, $a0
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0065f964: sq $s1, 0x10($sp)
    s2 = a1;                                                    // 0x0065f968: move $s2, $a1
    *(vec128_t*)(sp) = s0;                                      // 0x0065f96c: sq $s0, 0($sp)
    s1 = a2;                                                    // 0x0065f970: move $s1, $a2
    func_001afb50();  // 1afb50                                 // 0x0065f974: jal 0x1afb50
    s0 = a3;                                                    // 0x0065f978: move $s0, $a3
    if (v0 == 0) goto label_0x65f9d8;                           // 0x0065f97c: beqz $v0, 0x65f9d8
    /* nop */                                                   // 0x0065f980: nop 
    func_001afb10();  // 1afb10                                 // 0x0065f984: jal 0x1afb10
    /* nop */                                                   // 0x0065f988: nop 
    v1 = 1;                                                     // 0x0065f98c: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x65f9a4;                          // 0x0065f990: bne $v0, $v1, 0x65f9a4
    v1 = 3;                                                     // 0x0065f994: addiu $v1, $zero, 3
    goto label_0x65f9dc;                                        // 0x0065f998: b 0x65f9dc
    ra = *(int64_t*)((sp) + 0x40);                              // 0x0065f99c: ld $ra, 0x40($sp)
    v1 = 3;                                                     // 0x0065f9a0: addiu $v1, $zero, 3
label_0x65f9a4:
    v0 = 0xa;                                                   // 0x0065f9a4: addiu $v0, $zero, 0xa
    *(uint8_t*)((sp) + 0x51) = v0;                              // 0x0065f9a8: sb $v0, 0x51($sp)
    a0 = 7;                                                     // 0x0065f9ac: addiu $a0, $zero, 7
    a1 = sp + 0x50;                                             // 0x0065f9b0: addiu $a1, $sp, 0x50
    a2 = 0;                                                     // 0x0065f9b4: move $a2, $zero
    *(uint8_t*)((sp) + 0x50) = v1;                              // 0x0065f9b8: sb $v1, 0x50($sp)
    a3 = 4;                                                     // 0x0065f9bc: addiu $a3, $zero, 4
    *(uint8_t*)((sp) + 0x53) = v1;                              // 0x0065f9c0: sb $v1, 0x53($sp)
    *(uint8_t*)((sp) + 0x54) = s3;                              // 0x0065f9c4: sb $s3, 0x54($sp)
    *(uint8_t*)((sp) + 0x55) = s2;                              // 0x0065f9c8: sb $s2, 0x55($sp)
    *(uint8_t*)((sp) + 0x56) = s1;                              // 0x0065f9cc: sb $s1, 0x56($sp)
    func_001af640();  // 1af640                                 // 0x0065f9d0: jal 0x1af640
    *(uint16_t*)((sp) + 0x58) = s0;                             // 0x0065f9d4: sh $s0, 0x58($sp)
label_0x65f9d8:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x0065f9d8: ld $ra, 0x40($sp)
label_0x65f9dc:
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x0065f9dc: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0065f9e0: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0065f9e4: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0065f9e8: lq $s0, 0($sp)
    return;                                                     // 0x0065f9ec: jr $ra
    sp = sp + 0x80;                                             // 0x0065f9f0: addiu $sp, $sp, 0x80
}