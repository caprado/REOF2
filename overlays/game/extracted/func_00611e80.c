void func_00611e80() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00611e80: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x00611e84: sd $ra, 0($sp)
    func_0057e0d0();  // 57e0d0                                 // 0x00611e88: jal 0x57e0d0
    a1 = *(int8_t*)((a1) + 3);                                  // 0x00611e8c: lb $a1, 3($a1)
    ra = *(int64_t*)(sp);                                       // 0x00611e90: ld $ra, 0($sp)
    v1 = (int64_t)v0 << 0x30;                                   // 0x00611e94: dsll32 $v1, $v0, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x00611e98: dsra32 $v1, $v1, 0x10
    v0 = -0x8000;                                               // 0x00611e9c: addiu $v0, $zero, -0x8000
    v0 = v1 ^ v0;                                               // 0x00611ea0: xor $v0, $v1, $v0
    v0 = (int64_t)v0 << 0x30;                                   // 0x00611ea4: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x00611ea8: dsra32 $v0, $v0, 0x10
    return;                                                     // 0x00611eac: jr $ra
    sp = sp + 0x10;                                             // 0x00611eb0: addiu $sp, $sp, 0x10
}