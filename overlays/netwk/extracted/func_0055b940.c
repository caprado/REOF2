void func_0055b940() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x0055b940: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x0055b944: sd $ra, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x0055b948: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0055b94c: sq $s2, 0x20($sp)
    s3 = a0;                                                    // 0x0055b950: move $s3, $a0
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0055b954: sq $s1, 0x10($sp)
    s2 = a1;                                                    // 0x0055b958: move $s2, $a1
    a0 = 0x67 << 16;                                            // 0x0055b95c: lui $a0, 0x67
    s1 = a2;                                                    // 0x0055b960: move $s1, $a2
    a0 = 0x00672260;  // a0 + 0x2260                            // 0x0055b964: addiu $a0, $a0, 0x2260
    a1 = 0x31;                                                  // 0x0055b968: addiu $a1, $zero, 0x31
    func_00558650();  // 558650                                 // 0x0055b96c: jal 0x558650
    *(vec128_t*)(sp) = s0;                                      // 0x0055b970: sq $s0, 0($sp)
    a0 = 0x67 << 16;                                            // 0x0055b974: lui $a0, 0x67
    s0 = v0 & 0xffff;                                           // 0x0055b978: andi $s0, $v0, 0xffff
    a1 = s3;                                                    // 0x0055b97c: move $a1, $s3
    func_00558850();  // 558850                                 // 0x0055b980: jal 0x558850
    a0 = 0x00672260;  // a0 + 0x2260                            // 0x0055b984: addiu $a0, $a0, 0x2260
    a0 = 0x67 << 16;                                            // 0x0055b988: lui $a0, 0x67
    a1 = s2;                                                    // 0x0055b98c: move $a1, $s2
    func_00558850();  // 558850                                 // 0x0055b990: jal 0x558850
    a0 = 0x00672260;  // a0 + 0x2260                            // 0x0055b994: addiu $a0, $a0, 0x2260
    a0 = 0x67 << 16;                                            // 0x0055b998: lui $a0, 0x67
    a1 = s1;                                                    // 0x0055b99c: move $a1, $s1
    func_00558850();  // 558850                                 // 0x0055b9a0: jal 0x558850
    a0 = 0x00672260;  // a0 + 0x2260                            // 0x0055b9a4: addiu $a0, $a0, 0x2260
    a0 = 0x67 << 16;                                            // 0x0055b9a8: lui $a0, 0x67
    func_00558800();  // 558800                                 // 0x0055b9ac: jal 0x558800
    a0 = 0x00672260;  // a0 + 0x2260                            // 0x0055b9b0: addiu $a0, $a0, 0x2260
    a0 = 0x67 << 16;                                            // 0x0055b9b4: lui $a0, 0x67
    func_00558a70();  // 558a70                                 // 0x0055b9b8: jal 0x558a70
    a0 = 0x00672260;  // a0 + 0x2260                            // 0x0055b9bc: addiu $a0, $a0, 0x2260
    v0 = s0;                                                    // 0x0055b9c0: move $v0, $s0
    ra = *(int64_t*)((sp) + 0x40);                              // 0x0055b9c4: ld $ra, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x0055b9c8: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0055b9cc: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0055b9d0: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0055b9d4: lq $s0, 0($sp)
    return;                                                     // 0x0055b9d8: jr $ra
    sp = sp + 0x50;                                             // 0x0055b9dc: addiu $sp, $sp, 0x50
}