/** @category graphics/render @status complete @author caprado */
void func_001a3ad0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x001a3ad0: addiu $sp, $sp, -0x10
    a3 = a1;                                                    // 0x001a3ad4: move $a3, $a1
    t0 = a0;                                                    // 0x001a3ad8: move $t0, $a0
    *(uint64_t*)(sp) = ra;                                      // 0x001a3adc: sd $ra, 0($sp)
    a0 = a3;                                                    // 0x001a3ae0: move $a0, $a3
    func_001a31e0();  // 1a31e0                                 // 0x001a3ae4: jal 0x1a31e0
    a1 = 0xc << 16;                                             // 0x001a3ae8: lui $a1, 0xc
    if (v0 == 0) goto label_0x1a3b08;                           // 0x001a3aec: beqz $v0, 0x1a3b08
    a0 = t0;                                                    // 0x001a3af0: move $a0, $t0
    a0 = t0;                                                    // 0x001a3af4: move $a0, $t0
    func_001a3bb0();  // 1a3bb0                                 // 0x001a3af8: jal 0x1a3bb0
    a1 = a3;                                                    // 0x001a3afc: move $a1, $a3
    goto label_0x1a3b14;                                        // 0x001a3b00: b 0x1a3b14
    ra = *(int64_t*)(sp);                                       // 0x001a3b04: ld $ra, 0($sp)
label_0x1a3b08:
    func_001a41d0();  // 1a41d0                                 // 0x001a3b08: jal 0x1a41d0
    a1 = a3;                                                    // 0x001a3b0c: move $a1, $a3
    ra = *(int64_t*)(sp);                                       // 0x001a3b10: ld $ra, 0($sp)
label_0x1a3b14:
    return;                                                     // 0x001a3b14: jr $ra
    sp = sp + 0x10;                                             // 0x001a3b18: addiu $sp, $sp, 0x10
}