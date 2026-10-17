void func_005c8870() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005c8870: addiu $sp, $sp, -0x20
    a2 = a0;                                                    // 0x005c8874: move $a2, $a0
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005c8878: sd $ra, 0x10($sp)
    a0 = 1;                                                     // 0x005c887c: addiu $a0, $zero, 1
    a1 = 0;                                                     // 0x005c8880: move $a1, $zero
    func_005579b0();  // 5579b0                                 // 0x005c8884: jal 0x5579b0
    *(vec128_t*)(sp) = s0;                                      // 0x005c8888: sq $s0, 0($sp)
    s0 = v0;                                                    // 0x005c888c: move $s0, $v0
    v0 = -1;                                                    // 0x005c8890: addiu $v0, $zero, -1
    if (s0 == v0) goto label_0x5c88c4;                          // 0x005c8894: beq $s0, $v0, 0x5c88c4
    /* nop */                                                   // 0x005c8898: nop 
    func_005c89a0();  // 5c89a0                                 // 0x005c889c: jal 0x5c89a0
    /* nop */                                                   // 0x005c88a0: nop 
    a0 = s0 << 3;                                               // 0x005c88a4: sll $a0, $s0, 3
    v1 = 0x63 << 16;                                            // 0x005c88a8: lui $v1, 0x63
    a0 = a0 - s0;                                               // 0x005c88ac: subu $a0, $a0, $s0
    v1 = 0x00637cee;  // v1 + 0x7cee                            // 0x005c88b0: addiu $v1, $v1, 0x7cee
    a0 = a0 << 2;                                               // 0x005c88b4: sll $a0, $a0, 2
    v1 = v1 + a0;                                               // 0x005c88b8: addu $v1, $v1, $a0
    *(uint16_t*)(v1) = v0;                                      // 0x005c88bc: sh $v0, 0($v1)
    v0 = s0;                                                    // 0x005c88c0: move $v0, $s0
label_0x5c88c4:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005c88c4: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005c88c8: lq $s0, 0($sp)
    return;                                                     // 0x005c88cc: jr $ra
    sp = sp + 0x20;                                             // 0x005c88d0: addiu $sp, $sp, 0x20
}