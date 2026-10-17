void func_007dbfc0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x007dbfc0: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x007dbfc4: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x007dbfc8: sq $s0, 0($sp)
    func_007dc2b0();  // 7dc2b0                                 // 0x007dbfcc: jal 0x7dc2b0
    s0 = a0;                                                    // 0x007dbfd0: move $s0, $a0
    v1 = *(uint16_t*)((s0) + 0x1014);                           // 0x007dbfd4: lhu $v1, 0x1014($s0)
    v0 = 0x7f << 16;                                            // 0x007dbfd8: lui $v0, 0x7f
    v0 = 0x007ef1e0;  // v0 + -0xe20                            // 0x007dbfdc: addiu $v0, $v0, -0xe20
    v1 = v1 << 2;                                               // 0x007dbfe0: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x007dbfe4: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x007dbfe8: lw $v0, 0($v0)
    /* call function at address in v0 */                        // 0x007dbfec: jalr $v0
    a0 = s0;                                                    // 0x007dbff0: move $a0, $s0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x007dbff4: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x007dbff8: lq $s0, 0($sp)
    return;                                                     // 0x007dbffc: jr $ra
    sp = sp + 0x20;                                             // 0x007dc000: addiu $sp, $sp, 0x20
}