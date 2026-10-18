/** @category io/filesystem @status complete @author caprado */
void func_001aace0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x001aace0: addiu $sp, $sp, -0x20
    a2 = a0;                                                    // 0x001aace4: move $a2, $a0
    a1 = 0x24 << 16;                                            // 0x001aace8: lui $a1, 0x24
    *(uint64_t*)(sp) = ra;                                      // 0x001aacec: sd $ra, 0($sp)
    a0 = sp + 0x10;                                             // 0x001aacf0: addiu $a0, $sp, 0x10
    func_0010a4d8();  // 10a4d8                                 // 0x001aacf4: jal 0x10a4d8
    a1 = 0x0023da18;  // a1 + -0x25e8                           // 0x001aacf8: addiu $a1, $a1, -0x25e8
    a1 = 0x2a << 16;                                            // 0x001aacfc: lui $a1, 0x2a
    a0 = sp + 0x10;                                             // 0x001aad00: addiu $a0, $sp, 0x10
    a1 = 0x002a2e40;  // a1 + 0x2e40                            // 0x001aad04: addiu $a1, $a1, 0x2e40
    a2 = 4;                                                     // 0x001aad08: addiu $a2, $zero, 4
    func_001a92d0();  // 1a92d0                                 // 0x001aad0c: jal 0x1a92d0
    a3 = 1;                                                     // 0x001aad10: addiu $a3, $zero, 1
    ra = *(int64_t*)(sp);                                       // 0x001aad14: ld $ra, 0($sp)
    return;                                                     // 0x001aad18: jr $ra
    sp = sp + 0x20;                                             // 0x001aad1c: addiu $sp, $sp, 0x20
}