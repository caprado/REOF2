void func_001417d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x001417d0: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 8) = s1;                                // 0x001417d4: sd $s1, 8($sp)
    s1 = a0;                                                    // 0x001417d8: move $s1, $a0
    *(uint64_t*)(sp) = s0;                                      // 0x001417dc: sd $s0, 0($sp)
    s0 = 0;                                                     // 0x001417e0: move $s0, $zero
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x001417e4: sd $s2, 0x10($sp)
    s2 = a2;                                                    // 0x001417e8: move $s2, $a2
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x001417ec: sd $s3, 0x18($sp)
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x001417f0: sd $ra, 0x20($sp)
    func_00141390();  // 141390                                 // 0x001417f4: jal 0x141390
    s3 = a1;                                                    // 0x001417f8: move $s3, $a1
    a1 = s1 << 1;                                               // 0x001417fc: sll $a1, $s1, 1
    v0 = a1 + s1;                                               // 0x00141800: addu $v0, $a1, $s1
    v0 = v0 << 4;                                               // 0x00141804: sll $v0, $v0, 4
    at = 0x25 << 16;                                            // 0x00141808: lui $at, 0x25
    at = 0x00255fa0;  // at + 0x5fa0                            // 0x0014180c: addiu $at, $at, 0x5fa0
}