void func_00570fb0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xc0;                                            // 0x00570fb0: addiu $sp, $sp, -0xc0
    v0 = a1 & 0xffff;                                           // 0x00570fb4: andi $v0, $a1, 0xffff
    *(uint64_t*)((sp) + 0xb0) = ra;                             // 0x00570fb8: sd $ra, 0xb0($sp)
    *(vec128_t*)((sp) + 0xa0) = s7;                             // 0x00570fbc: sq $s7, 0xa0($sp)
    *(vec128_t*)((sp) + 0x90) = s6;                             // 0x00570fc0: sq $s6, 0x90($sp)
    s7 = t1;                                                    // 0x00570fc4: move $s7, $t1
    *(vec128_t*)((sp) + 0x80) = s5;                             // 0x00570fc8: sq $s5, 0x80($sp)
    s6 = t0;                                                    // 0x00570fcc: move $s6, $t0
    *(vec128_t*)((sp) + 0x70) = s4;                             // 0x00570fd0: sq $s4, 0x70($sp)
    s5 = a0;                                                    // 0x00570fd4: move $s5, $a0
    *(vec128_t*)((sp) + 0x60) = s3;                             // 0x00570fd8: sq $s3, 0x60($sp)
    s4 = a1;                                                    // 0x00570fdc: move $s4, $a1
    *(vec128_t*)((sp) + 0x50) = s2;                             // 0x00570fe0: sq $s2, 0x50($sp)
    s3 = a2;                                                    // 0x00570fe4: move $s3, $a2
    *(vec128_t*)((sp) + 0x40) = s1;                             // 0x00570fe8: sq $s1, 0x40($sp)
    s2 = a3;                                                    // 0x00570fec: move $s2, $a3
    s1 = v0 + 0x14;                                             // 0x00570ff0: addiu $s1, $v0, 0x14
    *(vec128_t*)((sp) + 0x30) = s0;                             // 0x00570ff4: sq $s0, 0x30($sp)
    v0 = a0 & 0xffff;                                           // 0x00570ff8: andi $v0, $a0, 0xffff
    a1 = s1;                                                    // 0x00570ffc: move $a1, $s1
    s0 = v0 + 0x14;                                             // 0x00571000: addiu $s0, $v0, 0x14
    func_005720e0();  // 5720e0                                 // 0x00571004: jal 0x5720e0
    a0 = s0;                                                    // 0x00571008: move $a0, $s0
    *(uint64_t*)(sp) = s7;                                      // 0x0057100c: sd $s7, 0($sp)
    v0 = 0x5f << 16;                                            // 0x00571010: lui $v0, 0x5f
    *(uint64_t*)((sp) + 8) = s3;                                // 0x00571014: sd $s3, 8($sp)
    v0 = 0x005f1d98;  // v0 + 0x1d98                            // 0x00571018: addiu $v0, $v0, 0x1d98
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x0057101c: sd $s2, 0x10($sp)
    t0 = s0 & 0xffff;                                           // 0x00571020: andi $t0, $s0, 0xffff
    *(uint64_t*)((sp) + 0x18) = s6;                             // 0x00571024: sd $s6, 0x18($sp)
    t1 = s1 & 0xffff;                                           // 0x00571028: andi $t1, $s1, 0xffff
    *(uint64_t*)((sp) + 0x20) = v0;                             // 0x0057102c: sd $v0, 0x20($sp)
    a2 = s5;                                                    // 0x00571030: move $a2, $s5
    v0 = 0xff00 << 16;                                          // 0x00571034: lui $v0, 0xff00
    a3 = s4;                                                    // 0x00571038: move $a3, $s4
    a0 = 0xb;                                                   // 0x0057103c: addiu $a0, $zero, 0xb
    a1 = 1;                                                     // 0x00571040: addiu $a1, $zero, 1
    t3 = 0;                                                     // 0x00571044: move $t3, $zero
    func_00563530();  // 563530                                 // 0x00571048: jal 0x563530
    t2 = 0xff000001;  // v0 | 1                                 // 0x0057104c: ori $t2, $v0, 1
    ra = *(int64_t*)((sp) + 0xb0);                              // 0x00571050: ld $ra, 0xb0($sp)
    s7 = *(vec128_t*)((sp) + 0xa0);                             // 0x00571054: lq $s7, 0xa0($sp)
    s6 = *(vec128_t*)((sp) + 0x90);                             // 0x00571058: lq $s6, 0x90($sp)
    s5 = *(vec128_t*)((sp) + 0x80);                             // 0x0057105c: lq $s5, 0x80($sp)
    s4 = *(vec128_t*)((sp) + 0x70);                             // 0x00571060: lq $s4, 0x70($sp)
    s3 = *(vec128_t*)((sp) + 0x60);                             // 0x00571064: lq $s3, 0x60($sp)
    s2 = *(vec128_t*)((sp) + 0x50);                             // 0x00571068: lq $s2, 0x50($sp)
    s1 = *(vec128_t*)((sp) + 0x40);                             // 0x0057106c: lq $s1, 0x40($sp)
    s0 = *(vec128_t*)((sp) + 0x30);                             // 0x00571070: lq $s0, 0x30($sp)
    return;                                                     // 0x00571074: jr $ra
    sp = sp + 0xc0;                                             // 0x00571078: addiu $sp, $sp, 0xc0
}