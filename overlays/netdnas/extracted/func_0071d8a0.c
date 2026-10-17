void func_0071d8a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x0071d8a0: addiu $sp, $sp, -0x10
    v0 = 0 | 0xf800;                                            // 0x0071d8a4: ori $v0, $zero, 0xf800
    v0 = v0 + a0;                                               // 0x0071d8a8: addu $v0, $v0, $a0
    *(uint64_t*)(sp) = ra;                                      // 0x0071d8ac: sd $ra, 0($sp)
    t2 = 0x75 << 16;                                            // 0x0071d8b0: lui $t2, 0x75
    t1 = a1;                                                    // 0x0071d8b4: move $t1, $a1
    a1 = 0x400;                                                 // 0x0071d8b8: addiu $a1, $zero, 0x400
    ra = *(int64_t*)(sp);                                       // 0x0071d8bc: ld $ra, 0($sp)
    a0 = a2;                                                    // 0x0071d8c0: move $a0, $a2
    t2 = 0x0074ad20;  // t2 + -0x52e0                           // 0x0071d8c4: addiu $t2, $t2, -0x52e0
    t0 = 0x400;                                                 // 0x0071d8c8: addiu $t0, $zero, 0x400
    a2 = a3;                                                    // 0x0071d8cc: move $a2, $a3
    a3 = v0;                                                    // 0x0071d8d0: move $a3, $v0
    return func_0071e650();  // Tail call                       // 0x0071d8d4: j 0x71e650
    sp = sp + 0x10;                                             // 0x0071d8d8: addiu $sp, $sp, 0x10
}