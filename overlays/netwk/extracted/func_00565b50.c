void func_00565b50() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00565b50: addiu $sp, $sp, -0x10
    v0 = 0x5e << 16;                                            // 0x00565b54: lui $v0, 0x5e
    *(uint64_t*)(sp) = ra;                                      // 0x00565b58: sd $ra, 0($sp)
    v0 = 0x005e08f0;  // v0 + 0x8f0                             // 0x00565b5c: addiu $v0, $v0, 0x8f0
    v1 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x00565b60: lw $v1, -0x5d94($gp)
    v1 = *(uint8_t*)((v1) + 2);                                 // 0x00565b64: lbu $v1, 2($v1)
    v1 = v1 << 2;                                               // 0x00565b68: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x00565b6c: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x00565b70: lw $v0, 0($v0)
    /* call function at address in v0 */                        // 0x00565b74: jalr $v0
    /* nop */                                                   // 0x00565b78: nop 
    a0 = 0x14;                                                  // 0x00565b7c: addiu $a0, $zero, 0x14
    func_005751c0();  // 5751c0                                 // 0x00565b80: jal 0x5751c0
    a1 = 0xff00 << 16;                                          // 0x00565b84: lui $a1, 0xff00
    ra = *(int64_t*)(sp);                                       // 0x00565b88: ld $ra, 0($sp)
    return;                                                     // 0x00565b8c: jr $ra
    sp = sp + 0x10;                                             // 0x00565b90: addiu $sp, $sp, 0x10
}