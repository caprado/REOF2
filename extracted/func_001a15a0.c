/** @category system/irq @status complete @author caprado */
void func_001a15a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    t1 = *(int16_t*)(a0);                                       // 0x001a15a0: lh $t1, 0($a0)
    t3 = a1 << 3;                                               // 0x001a15a4: sll $t3, $a1, 3
    t0 = *(int16_t*)((a0) + 2);                                 // 0x001a15a8: lh $t0, 2($a0)
    v0 = 0x0024acb8;  // gp-0x6438                              // 0x001a15ac: addiu $v0, $gp, -0x6438
    a3 = *(int16_t*)((a0) + 4);                                 // 0x001a15b0: lh $a3, 4($a0)
    t2 = v0 + t3;                                               // 0x001a15b4: addu $t2, $v0, $t3
    a2 = *(int16_t*)((a0) + 6);                                 // 0x001a15b8: lh $a2, 6($a0)
    v0 = 0x0024acba;  // gp-0x6436                              // 0x001a15bc: addiu $v0, $gp, -0x6436
    v1 = v0 + t3;                                               // 0x001a15c0: addu $v1, $v0, $t3
    v0 = 0x0024acbc;  // gp-0x6434                              // 0x001a15c4: addiu $v0, $gp, -0x6434
    v0 = v0 + t3;                                               // 0x001a15c8: addu $v0, $v0, $t3
    *(uint16_t*)(t2) = t1;                                      // 0x001a15cc: sh $t1, 0($t2)
    a0 = a1;                                                    // 0x001a15d0: move $a0, $a1
    *(uint16_t*)((t2) + 2) = t0;                                // 0x001a15d4: sh $t0, 2($t2)
    *(uint16_t*)((t2) + 4) = a3;                                // 0x001a15d8: sh $a3, 4($t2)
    *(uint16_t*)((t2) + 6) = a2;                                // 0x001a15dc: sh $a2, 6($t2)
    a2 = *(int16_t*)(v1);                                       // 0x001a15e0: lh $a2, 0($v1)
    a3 = *(int16_t*)(v0);                                       // 0x001a15e4: lh $a3, 0($v0)
    return func_001a5aa0();  // Tail call                       // 0x001a15e8: j 0x1a5aa0
    a1 = *(int16_t*)(t2);                                       // 0x001a15ec: lh $a1, 0($t2)
}