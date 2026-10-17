void func_00561940() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00561940: addiu $sp, $sp, -0x10
    at = 4 << 16;                                               // 0x00561944: lui $at, 4
    *(uint64_t*)(sp) = ra;                                      // 0x00561948: sd $ra, 0($sp)
    at = 0x0004f97c;  // at | 0xf97c                            // 0x0056194c: ori $at, $at, 0xf97c
    v0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00561950: lw $v0, -0x5d98($gp)
    a0 = v0 + at;                                               // 0x00561954: addu $a0, $v0, $at
    at = 4 << 16;                                               // 0x00561958: lui $at, 4
    at = 0x0004f7a0;  // at | 0xf7a0                            // 0x0056195c: ori $at, $at, 0xf7a0
    func_005763e0();  // 5763e0                                 // 0x00561960: jal 0x5763e0
    a1 = v0 + at;                                               // 0x00561964: addu $a1, $v0, $at
    a0 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x00561968: lw $a0, -0x5d94($gp)
    v1 = *(uint8_t*)((a0) + 2);                                 // 0x0056196c: lbu $v1, 2($a0)
    v1 = v1 + 1;                                                // 0x00561970: addiu $v1, $v1, 1
    *(uint8_t*)((a0) + 2) = v1;                                 // 0x00561974: sb $v1, 2($a0)
    ra = *(int64_t*)(sp);                                       // 0x00561978: ld $ra, 0($sp)
    return;                                                     // 0x0056197c: jr $ra
    sp = sp + 0x10;                                             // 0x00561980: addiu $sp, $sp, 0x10
}