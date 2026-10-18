/** @category io/filesystem @status complete @author caprado */
void func_001a29e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x001a29e0: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x001a29e4: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x001a29e8: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x001a29ec: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x001a29f0: move $s1, $a0
    func_001a2780();  // 1a2780                                 // 0x001a29f4: jal 0x1a2780
    s0 = a1;                                                    // 0x001a29f8: move $s0, $a1
    v0 = (s0 < v0) ? 1 : 0;                                     // 0x001a29fc: slt $v0, $s0, $v0
    if (v0 != 0) goto label_0x1a2a10;                           // 0x001a2a00: bnez $v0, 0x1a2a10
    a0 = s1;                                                    // 0x001a2a04: move $a0, $s1
    goto label_0x1a2a20;                                        // 0x001a2a08: b 0x1a2a20
    v0 = 0;                                                     // 0x001a2a0c: move $v0, $zero
label_0x1a2a10:
    func_001a2800();  // 1a2800                                 // 0x001a2a10: jal 0x1a2800
    a1 = s0;                                                    // 0x001a2a14: move $a1, $s0
    v0 = v0 << 6;                                               // 0x001a2a18: sll $v0, $v0, 6
    v0 = v0 + 0x10;                                             // 0x001a2a1c: addiu $v0, $v0, 0x10
label_0x1a2a20:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x001a2a20: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x001a2a24: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x001a2a28: lq $s0, 0($sp)
    return;                                                     // 0x001a2a2c: jr $ra
    sp = sp + 0x30;                                             // 0x001a2a30: addiu $sp, $sp, 0x30
}