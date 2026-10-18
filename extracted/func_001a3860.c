/** @category graphics/render @status complete @author caprado */
void func_001a3860() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x001a3860: addiu $sp, $sp, -0x10
    t0 = a1;                                                    // 0x001a3864: move $t0, $a1
    *(uint64_t*)(sp) = ra;                                      // 0x001a3868: sd $ra, 0($sp)
    a1 = 0xa << 16;                                             // 0x001a386c: lui $a1, 0xa
    func_001a3230();  // 1a3230                                 // 0x001a3870: jal 0x1a3230
    a2 = 0;                                                     // 0x001a3874: move $a2, $zero
    if (v0 != 0) goto label_0x1a3888;                           // 0x001a3878: bnez $v0, 0x1a3888
    v1 = t0 << 3;                                               // 0x001a387c: sll $v1, $t0, 3
    goto label_0x1a3890;                                        // 0x001a3880: b 0x1a3890
    v0 = 0;                                                     // 0x001a3884: move $v0, $zero
label_0x1a3888:
    v0 = v1 + v0;                                               // 0x001a3888: addu $v0, $v1, $v0
    v0 = v0 + 0xc;                                              // 0x001a388c: addiu $v0, $v0, 0xc
label_0x1a3890:
    ra = *(int64_t*)(sp);                                       // 0x001a3890: ld $ra, 0($sp)
    return;                                                     // 0x001a3894: jr $ra
    sp = sp + 0x10;                                             // 0x001a3898: addiu $sp, $sp, 0x10
}