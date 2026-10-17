/** @category system/irq @status complete @author caprado */
void func_001a5aa0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    t1 = a0 << 3;                                               // 0x001a5aa0: sll $t1, $a0, 3
    v1 = 0x0024acf2;  // gp-0x63fe                              // 0x001a5aa4: addiu $v1, $gp, -0x63fe
    a0 = 0x0024acf0;  // gp-0x6400                              // 0x001a5aa8: addiu $a0, $gp, -0x6400
    t0 = a0 + t1;                                               // 0x001a5aac: addu $t0, $a0, $t1
    a0 = v1 + t1;                                               // 0x001a5ab0: addu $a0, $v1, $t1
    *(uint16_t*)(t0) = a1;                                      // 0x001a5ab4: sh $a1, 0($t0)
    v1 = 0x0024acf4;  // gp-0x63fc                              // 0x001a5ab8: addiu $v1, $gp, -0x63fc
    *(uint16_t*)(a0) = a2;                                      // 0x001a5abc: sh $a2, 0($a0)
    v1 = v1 + t1;                                               // 0x001a5ac0: addu $v1, $v1, $t1
    return;                                                     // 0x001a5ac4: jr $ra
    *(uint16_t*)(v1) = a3;                                      // 0x001a5ac8: sh $a3, 0($v1)
}