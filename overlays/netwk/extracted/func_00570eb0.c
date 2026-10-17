void func_00570eb0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x80;                                            // 0x00570eb0: addiu $sp, $sp, -0x80
    *(uint64_t*)((sp) + 0x70) = ra;                             // 0x00570eb4: sd $ra, 0x70($sp)
    *(vec128_t*)((sp) + 0x60) = s3;                             // 0x00570eb8: sq $s3, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s2;                             // 0x00570ebc: sq $s2, 0x50($sp)
    s3 = a0;                                                    // 0x00570ec0: move $s3, $a0
    *(vec128_t*)((sp) + 0x40) = s1;                             // 0x00570ec4: sq $s1, 0x40($sp)
    s2 = a1;                                                    // 0x00570ec8: move $s2, $a1
    *(vec128_t*)((sp) + 0x30) = s0;                             // 0x00570ecc: sq $s0, 0x30($sp)
    s1 = a2;                                                    // 0x00570ed0: move $s1, $a2
    a0 = a2 & 0xffff;                                           // 0x00570ed4: andi $a0, $a2, 0xffff
    s0 = a3;                                                    // 0x00570ed8: move $s0, $a3
    func_005720e0();  // 5720e0                                 // 0x00570edc: jal 0x5720e0
    a1 = a3 & 0xffff;                                           // 0x00570ee0: andi $a1, $a3, 0xffff
    *(uint64_t*)(sp) = 0;                                       // 0x00570ee4: sd $zero, 0($sp)
    v1 = 0x5f << 16;                                            // 0x00570ee8: lui $v1, 0x5f
    v1 = 0x005f1d98;  // v1 + 0x1d98                            // 0x00570eec: addiu $v1, $v1, 0x1d98
    *(uint64_t*)((sp) + 8) = 0;                                 // 0x00570ef0: sd $zero, 8($sp)
    *(uint64_t*)((sp) + 0x10) = v1;                             // 0x00570ef4: sd $v1, 0x10($sp)
    v0 = 0xff00 << 16;                                          // 0x00570ef8: lui $v0, 0xff00
    *(uint64_t*)((sp) + 0x18) = v1;                             // 0x00570efc: sd $v1, 0x18($sp)
    a2 = s3;                                                    // 0x00570f00: move $a2, $s3
    a3 = s2;                                                    // 0x00570f04: move $a3, $s2
    t0 = s1;                                                    // 0x00570f08: move $t0, $s1
    t1 = s0;                                                    // 0x00570f0c: move $t1, $s0
    a0 = 8;                                                     // 0x00570f10: addiu $a0, $zero, 8
    a1 = 0x1e;                                                  // 0x00570f14: addiu $a1, $zero, 0x1e
    *(uint64_t*)((sp) + 0x20) = v1;                             // 0x00570f18: sd $v1, 0x20($sp)
    t2 = 0xff000001;  // v0 | 1                                 // 0x00570f1c: ori $t2, $v0, 1
    func_00563530();  // 563530                                 // 0x00570f20: jal 0x563530
    t3 = 0x10;                                                  // 0x00570f24: addiu $t3, $zero, 0x10
    ra = *(int64_t*)((sp) + 0x70);                              // 0x00570f28: ld $ra, 0x70($sp)
    s3 = *(vec128_t*)((sp) + 0x60);                             // 0x00570f2c: lq $s3, 0x60($sp)
    s2 = *(vec128_t*)((sp) + 0x50);                             // 0x00570f30: lq $s2, 0x50($sp)
    s1 = *(vec128_t*)((sp) + 0x40);                             // 0x00570f34: lq $s1, 0x40($sp)
    s0 = *(vec128_t*)((sp) + 0x30);                             // 0x00570f38: lq $s0, 0x30($sp)
    return;                                                     // 0x00570f3c: jr $ra
    sp = sp + 0x80;                                             // 0x00570f40: addiu $sp, $sp, 0x80
}