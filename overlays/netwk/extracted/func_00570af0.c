void func_00570af0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x90;                                            // 0x00570af0: addiu $sp, $sp, -0x90
    *(uint64_t*)((sp) + 0x80) = ra;                             // 0x00570af4: sd $ra, 0x80($sp)
    *(vec128_t*)((sp) + 0x70) = s4;                             // 0x00570af8: sq $s4, 0x70($sp)
    *(vec128_t*)((sp) + 0x60) = s3;                             // 0x00570afc: sq $s3, 0x60($sp)
    s4 = a0;                                                    // 0x00570b00: move $s4, $a0
    *(vec128_t*)((sp) + 0x50) = s2;                             // 0x00570b04: sq $s2, 0x50($sp)
    s3 = a1;                                                    // 0x00570b08: move $s3, $a1
    *(vec128_t*)((sp) + 0x40) = s1;                             // 0x00570b0c: sq $s1, 0x40($sp)
    s2 = a2;                                                    // 0x00570b10: move $s2, $a2
    *(vec128_t*)((sp) + 0x30) = s0;                             // 0x00570b14: sq $s0, 0x30($sp)
    a0 = a2 & 0xffff;                                           // 0x00570b18: andi $a0, $a2, 0xffff
    s0 = t0;                                                    // 0x00570b1c: move $s0, $t0
    s1 = a3;                                                    // 0x00570b20: move $s1, $a3
    func_005720e0();  // 5720e0                                 // 0x00570b24: jal 0x5720e0
    a1 = a3 & 0xffff;                                           // 0x00570b28: andi $a1, $a3, 0xffff
    *(uint64_t*)(sp) = 0;                                       // 0x00570b2c: sd $zero, 0($sp)
    v1 = 0x5f << 16;                                            // 0x00570b30: lui $v1, 0x5f
    *(uint64_t*)((sp) + 8) = 0;                                 // 0x00570b34: sd $zero, 8($sp)
    v0 = 0xff00 << 16;                                          // 0x00570b38: lui $v0, 0xff00
    v1 = 0x005f1d98;  // v1 + 0x1d98                            // 0x00570b3c: addiu $v1, $v1, 0x1d98
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x00570b40: sd $s0, 0x10($sp)
    *(uint64_t*)((sp) + 0x18) = v1;                             // 0x00570b44: sd $v1, 0x18($sp)
    a2 = s4;                                                    // 0x00570b48: move $a2, $s4
    a3 = s3;                                                    // 0x00570b4c: move $a3, $s3
    t0 = s2;                                                    // 0x00570b50: move $t0, $s2
    t1 = s1;                                                    // 0x00570b54: move $t1, $s1
    a0 = 5;                                                     // 0x00570b58: addiu $a0, $zero, 5
    a1 = 1;                                                     // 0x00570b5c: addiu $a1, $zero, 1
    *(uint64_t*)((sp) + 0x20) = v1;                             // 0x00570b60: sd $v1, 0x20($sp)
    t2 = 0xff000001;  // v0 | 1                                 // 0x00570b64: ori $t2, $v0, 1
    func_00563530();  // 563530                                 // 0x00570b68: jal 0x563530
    t3 = 0x10;                                                  // 0x00570b6c: addiu $t3, $zero, 0x10
    ra = *(int64_t*)((sp) + 0x80);                              // 0x00570b70: ld $ra, 0x80($sp)
    s4 = *(vec128_t*)((sp) + 0x70);                             // 0x00570b74: lq $s4, 0x70($sp)
    s3 = *(vec128_t*)((sp) + 0x60);                             // 0x00570b78: lq $s3, 0x60($sp)
    s2 = *(vec128_t*)((sp) + 0x50);                             // 0x00570b7c: lq $s2, 0x50($sp)
    s1 = *(vec128_t*)((sp) + 0x40);                             // 0x00570b80: lq $s1, 0x40($sp)
    s0 = *(vec128_t*)((sp) + 0x30);                             // 0x00570b84: lq $s0, 0x30($sp)
    return;                                                     // 0x00570b88: jr $ra
    sp = sp + 0x90;                                             // 0x00570b8c: addiu $sp, $sp, 0x90
}