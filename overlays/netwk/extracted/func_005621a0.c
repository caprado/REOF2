void func_005621a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x005621a0: addiu $sp, $sp, -0x10
    v0 = 0x5e << 16;                                            // 0x005621a4: lui $v0, 0x5e
    *(uint64_t*)(sp) = ra;                                      // 0x005621a8: sd $ra, 0($sp)
    v0 = 0x005e08b0;  // v0 + 0x8b0                             // 0x005621ac: addiu $v0, $v0, 0x8b0
    v1 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x005621b0: lw $v1, -0x5d94($gp)
    v1 = *(uint8_t*)((v1) + 2);                                 // 0x005621b4: lbu $v1, 2($v1)
    v1 = v1 << 2;                                               // 0x005621b8: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x005621bc: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x005621c0: lw $v0, 0($v0)
    /* call function at address in v0 */                        // 0x005621c4: jalr $v0
    /* nop */                                                   // 0x005621c8: nop 
    func_001aefc0();  // 1aefc0                                 // 0x005621cc: jal 0x1aefc0
    /* nop */                                                   // 0x005621d0: nop 
    ra = *(int64_t*)(sp);                                       // 0x005621d4: ld $ra, 0($sp)
    return;                                                     // 0x005621d8: jr $ra
    sp = sp + 0x10;                                             // 0x005621dc: addiu $sp, $sp, 0x10
}