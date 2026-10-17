void func_0065f590() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x0065f590: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x0065f594: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0065f598: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0065f59c: sq $s1, 0x10($sp)
    s2 = a0;                                                    // 0x0065f5a0: move $s2, $a0
    *(vec128_t*)(sp) = s0;                                      // 0x0065f5a4: sq $s0, 0($sp)
    s1 = a1;                                                    // 0x0065f5a8: move $s1, $a1
    func_001afb50();  // 1afb50                                 // 0x0065f5ac: jal 0x1afb50
    s0 = a2;                                                    // 0x0065f5b0: move $s0, $a2
    if (v0 == 0) goto label_0x65f5dc;                           // 0x0065f5b4: beqz $v0, 0x65f5dc
    a1 = s2 + -1;                                               // 0x0065f5b8: addiu $a1, $s2, -1
    v1 = 0x48 << 16;                                            // 0x0065f5bc: lui $v1, 0x48
    a0 = a1 << 4;                                               // 0x0065f5c0: sll $a0, $a1, 4
    v1 = 0x0047bd30;  // v1 + -0x42d0                           // 0x0065f5c4: addiu $v1, $v1, -0x42d0
    a0 = a0 + a1;                                               // 0x0065f5c8: addu $a0, $a0, $a1
    a0 = a0 << 8;                                               // 0x0065f5cc: sll $a0, $a0, 8
    v1 = v1 + a0;                                               // 0x0065f5d0: addu $v1, $v1, $a0
    *(uint8_t*)((v1) + 0xb4c) = s1;                             // 0x0065f5d4: sb $s1, 0xb4c($v1)
    *(uint8_t*)((v1) + 0xb4d) = s0;                             // 0x0065f5d8: sb $s0, 0xb4d($v1)
label_0x65f5dc:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x0065f5dc: ld $ra, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0065f5e0: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0065f5e4: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0065f5e8: lq $s0, 0($sp)
    return;                                                     // 0x0065f5ec: jr $ra
    sp = sp + 0x40;                                             // 0x0065f5f0: addiu $sp, $sp, 0x40
}