void func_001419d8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x001419d8: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x001419dc: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x001419e0: move $s0, $a0
    *(uint64_t*)((sp) + 8) = s1;                                // 0x001419e4: sd $s1, 8($sp)
    s1 = a1;                                                    // 0x001419e8: move $s1, $a1
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x001419ec: sd $s2, 0x10($sp)
    *(uint64_t*)((sp) + 0x18) = ra;                             // 0x001419f0: sd $ra, 0x18($sp)
    func_00141390();  // 141390                                 // 0x001419f4: jal 0x141390
    s2 = a2;                                                    // 0x001419f8: move $s2, $a2
    v0 = 0x25 << 16;                                            // 0x001419fc: lui $v0, 0x25
    s0 = s0 << 3;                                               // 0x00141a00: sll $s0, $s0, 3
    v0 = 0x00256120;  // v0 + 0x6120                            // 0x00141a04: addiu $v0, $v0, 0x6120
    ra = *(int64_t*)((sp) + 0x18);                              // 0x00141a08: ld $ra, 0x18($sp)
    v1 = v0 + s0;                                               // 0x00141a0c: addu $v1, $v0, $s0
    s0 = s0 + v0;                                               // 0x00141a10: addu $s0, $s0, $v0
    *(uint32_t*)(s0) = s1;                                      // 0x00141a14: sw $s1, 0($s0)
    *(uint32_t*)((v1) + 4) = s2;                                // 0x00141a18: sw $s2, 4($v1)
    s0 = *(int64_t*)(sp);                                       // 0x00141a1c: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x00141a20: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x00141a24: ld $s2, 0x10($sp)
    return func_001413a8();  // Tail call                       // 0x00141a28: j 0x1413a8
    sp = sp + 0x20;                                             // 0x00141a2c: addiu $sp, $sp, 0x20
}