void func_0066f0c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x0066f0c0: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x0066f0c4: sd $ra, 0($sp)
    a0 = *(int32_t*)(a0);                                       // 0x0066f0c8: lw $a0, 0($a0)
    v0 = ((unsigned)a0 < (unsigned)0xc8) ? 1 : 0;               // 0x0066f0cc: sltiu $v0, $a0, 0xc8
    if (v0 != 0) goto label_0x66f0e8;                           // 0x0066f0d0: bnez $v0, 0x66f0e8
    v0 = 0x49 << 16;                                            // 0x0066f0d4: lui $v0, 0x49
    v0 = 0x004911c0;  // v0 + 0x11c0                            // 0x0066f0d8: addiu $v0, $v0, 0x11c0
    v0 = v0 + a0;                                               // 0x0066f0dc: addu $v0, $v0, $a0
    v0 = *(uint8_t*)(v0);                                       // 0x0066f0e0: lbu $v0, 0($v0)
    a0 = v0 + 0xc8;                                             // 0x0066f0e4: addiu $a0, $v0, 0xc8
label_0x66f0e8:
    func_006639e0();  // 6639e0                                 // 0x0066f0e8: jal 0x6639e0
    /* nop */                                                   // 0x0066f0ec: nop 
    ra = *(int64_t*)(sp);                                       // 0x0066f0f0: ld $ra, 0($sp)
    v0 = 0;                                                     // 0x0066f0f4: move $v0, $zero
    return;                                                     // 0x0066f0f8: jr $ra
    sp = sp + 0x10;                                             // 0x0066f0fc: addiu $sp, $sp, 0x10
}