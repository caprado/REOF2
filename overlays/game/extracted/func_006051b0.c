void func_006051b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006051b0: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006051b4: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006051b8: sq $s0, 0($sp)
    v0 = *(uint8_t*)((a0) + 2);                                 // 0x006051bc: lbu $v0, 2($a0)
    if (v0 != 0) goto label_0x6051e0;                           // 0x006051c0: bnez $v0, 0x6051e0
    s0 = a0;                                                    // 0x006051c4: move $s0, $a0
    func_00623e60();  // 623e60                                 // 0x006051c8: jal 0x623e60
    /* nop */                                                   // 0x006051cc: nop 
    if (v0 == 0) goto label_0x6051e0;                           // 0x006051d0: beqz $v0, 0x6051e0
    /* nop */                                                   // 0x006051d4: nop 
    goto label_0x605210;                                        // 0x006051d8: b 0x605210
    v0 = 1;                                                     // 0x006051dc: addiu $v0, $zero, 1
label_0x6051e0:
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x006051e0: lbu $v1, 0xa($s0)
    v0 = 4;                                                     // 0x006051e4: addiu $v0, $zero, 4
    if (v1 == v0) goto label_0x6051f8;                          // 0x006051e8: beq $v1, $v0, 0x6051f8
    /* nop */                                                   // 0x006051ec: nop 
    goto label_0x605210;                                        // 0x006051f0: b 0x605210
    v0 = 0;                                                     // 0x006051f4: move $v0, $zero
label_0x6051f8:
    v0 = *(int32_t*)((s0) + 0xf90);                             // 0x006051f8: lw $v0, 0xf90($s0)
    v0 = v0 & 0x10;                                             // 0x006051fc: andi $v0, $v0, 0x10
    if (v0 != 0) goto label_0x60520c;                           // 0x00605200: bnez $v0, 0x60520c
    v0 = 0xff;                                                  // 0x00605204: addiu $v0, $zero, 0xff
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00605208: sb $v0, 0xa($s0)
label_0x60520c:
    v0 = 0;                                                     // 0x0060520c: move $v0, $zero
label_0x605210:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00605210: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00605214: lq $s0, 0($sp)
    return;                                                     // 0x00605218: jr $ra
    sp = sp + 0x20;                                             // 0x0060521c: addiu $sp, $sp, 0x20
}