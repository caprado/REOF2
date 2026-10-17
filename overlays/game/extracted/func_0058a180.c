void func_0058a180() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x0058a180: addiu $sp, $sp, -0x70
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x0058a184: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0058a188: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0058a18c: sq $s1, 0x10($sp)
    s2 = a0;                                                    // 0x0058a190: move $s2, $a0
    *(vec128_t*)(sp) = s0;                                      // 0x0058a194: sq $s0, 0($sp)
    s1 = a1;                                                    // 0x0058a198: move $s1, $a1
    func_001afb50();  // 1afb50                                 // 0x0058a19c: jal 0x1afb50
    s0 = a2;                                                    // 0x0058a1a0: move $s0, $a2
    if (v0 == 0) goto label_0x58a1dc;                           // 0x0058a1a4: beqz $v0, 0x58a1dc
    /* nop */                                                   // 0x0058a1a8: nop 
    v0 = 9;                                                     // 0x0058a1ac: addiu $v0, $zero, 9
    a0 = 5;                                                     // 0x0058a1b0: addiu $a0, $zero, 5
    *(uint8_t*)((sp) + 0x40) = v0;                              // 0x0058a1b4: sb $v0, 0x40($sp)
    a1 = sp + 0x40;                                             // 0x0058a1b8: addiu $a1, $sp, 0x40
    v0 = 8;                                                     // 0x0058a1bc: addiu $v0, $zero, 8
    a2 = 0;                                                     // 0x0058a1c0: move $a2, $zero
    *(uint8_t*)((sp) + 0x41) = v0;                              // 0x0058a1c4: sb $v0, 0x41($sp)
    a3 = 4;                                                     // 0x0058a1c8: addiu $a3, $zero, 4
    *(uint16_t*)((sp) + 0x44) = s2;                             // 0x0058a1cc: sh $s2, 0x44($sp)
    *(uint8_t*)((sp) + 0x46) = s1;                              // 0x0058a1d0: sb $s1, 0x46($sp)
    func_001af640();  // 1af640                                 // 0x0058a1d4: jal 0x1af640
    *(uint8_t*)((sp) + 0x47) = s0;                              // 0x0058a1d8: sb $s0, 0x47($sp)
label_0x58a1dc:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x0058a1dc: ld $ra, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0058a1e0: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0058a1e4: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0058a1e8: lq $s0, 0($sp)
    return;                                                     // 0x0058a1ec: jr $ra
    sp = sp + 0x70;                                             // 0x0058a1f0: addiu $sp, $sp, 0x70
}