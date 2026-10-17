void func_0066eea0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x0066eea0: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x0066eea4: sd $ra, 0($sp)
    a0 = *(int32_t*)(a0);                                       // 0x0066eea8: lw $a0, 0($a0)
    v0 = ((unsigned)a0 < (unsigned)0xc8) ? 1 : 0;               // 0x0066eeac: sltiu $v0, $a0, 0xc8
    if (v0 != 0) goto label_0x66eecc;                           // 0x0066eeb0: bnez $v0, 0x66eecc
    a1 = 0;                                                     // 0x0066eeb4: move $a1, $zero
    v0 = 0x49 << 16;                                            // 0x0066eeb8: lui $v0, 0x49
    v0 = 0x004911c0;  // v0 + 0x11c0                            // 0x0066eebc: addiu $v0, $v0, 0x11c0
    v0 = v0 + a0;                                               // 0x0066eec0: addu $v0, $v0, $a0
    v0 = *(uint8_t*)(v0);                                       // 0x0066eec4: lbu $v0, 0($v0)
    a0 = v0 + 0xc8;                                             // 0x0066eec8: addiu $a0, $v0, 0xc8
label_0x66eecc:
    a2 = 0;                                                     // 0x0066eecc: move $a2, $zero
    func_006632f0();  // 6632f0                                 // 0x0066eed0: jal 0x6632f0
    a3 = 0;                                                     // 0x0066eed4: move $a3, $zero
    ra = *(int64_t*)(sp);                                       // 0x0066eed8: ld $ra, 0($sp)
    v0 = 0;                                                     // 0x0066eedc: move $v0, $zero
    return;                                                     // 0x0066eee0: jr $ra
    sp = sp + 0x10;                                             // 0x0066eee4: addiu $sp, $sp, 0x10
}