void func_001301e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x001301e0: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = s0;                                      // 0x001301e4: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 8) = ra;                                // 0x001301e8: sd $ra, 8($sp)
    func_001303a0();  // 1303a0                                 // 0x001301ec: jal 0x1303a0
    s0 = a0;                                                    // 0x001301f0: move $s0, $a0
    func_00141390();  // 141390                                 // 0x001301f4: jal 0x141390
    /* nop */                                                   // 0x001301f8: nop 
    v1 = *(int8_t*)((s0) + 0x45);                               // 0x001301fc: lb $v1, 0x45($s0)
    v0 = 1;                                                     // 0x00130200: addiu $v0, $zero, 1
    if (v1 == v0) { *(uint8_t*)((s0) + 0x42) = v1; goto label_0x13020c; }  // 0x00130204: beql $v1, $v0, 0x13020c
    /* (delay slot executed only when the branch above is taken) */  // 0x00130208: sb $v1, 0x42($s0)
label_0x13020c:
    *(uint8_t*)((s0) + 0x41) = 0;                               // 0x0013020c: sb $zero, 0x41($s0)
    ra = *(int64_t*)((sp) + 8);                                 // 0x00130210: ld $ra, 8($sp)
    s0 = *(int64_t*)(sp);                                       // 0x00130214: ld $s0, 0($sp)
    return func_001413a8();  // Tail call                       // 0x00130218: j 0x1413a8
    sp = sp + 0x10;                                             // 0x0013021c: addiu $sp, $sp, 0x10
}