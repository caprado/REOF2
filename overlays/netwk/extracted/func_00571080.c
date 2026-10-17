void func_00571080() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xc0;                                            // 0x00571080: addiu $sp, $sp, -0xc0
    v0 = a1 & 0xffff;                                           // 0x00571084: andi $v0, $a1, 0xffff
    *(uint64_t*)((sp) + 0xb0) = ra;                             // 0x00571088: sd $ra, 0xb0($sp)
    *(vec128_t*)((sp) + 0xa0) = s7;                             // 0x0057108c: sq $s7, 0xa0($sp)
    *(vec128_t*)((sp) + 0x90) = s6;                             // 0x00571090: sq $s6, 0x90($sp)
    s7 = t1;                                                    // 0x00571094: move $s7, $t1
    *(vec128_t*)((sp) + 0x80) = s5;                             // 0x00571098: sq $s5, 0x80($sp)
    s6 = t0;                                                    // 0x0057109c: move $s6, $t0
    *(vec128_t*)((sp) + 0x70) = s4;                             // 0x005710a0: sq $s4, 0x70($sp)
    s5 = a0;                                                    // 0x005710a4: move $s5, $a0
    *(vec128_t*)((sp) + 0x60) = s3;                             // 0x005710a8: sq $s3, 0x60($sp)
    s4 = a1;                                                    // 0x005710ac: move $s4, $a1
    *(vec128_t*)((sp) + 0x50) = s2;                             // 0x005710b0: sq $s2, 0x50($sp)
    s3 = a2;                                                    // 0x005710b4: move $s3, $a2
    *(vec128_t*)((sp) + 0x40) = s1;                             // 0x005710b8: sq $s1, 0x40($sp)
    s2 = a3;                                                    // 0x005710bc: move $s2, $a3
    s1 = v0 + 0x14;                                             // 0x005710c0: addiu $s1, $v0, 0x14
    *(vec128_t*)((sp) + 0x30) = s0;                             // 0x005710c4: sq $s0, 0x30($sp)
    v0 = a0 & 0xffff;                                           // 0x005710c8: andi $v0, $a0, 0xffff
    a1 = s1;                                                    // 0x005710cc: move $a1, $s1
    s0 = v0 + 0x14;                                             // 0x005710d0: addiu $s0, $v0, 0x14
    func_005720e0();  // 5720e0                                 // 0x005710d4: jal 0x5720e0
    a0 = s0;                                                    // 0x005710d8: move $a0, $s0
    *(uint64_t*)(sp) = s7;                                      // 0x005710dc: sd $s7, 0($sp)
    v0 = 0x5f << 16;                                            // 0x005710e0: lui $v0, 0x5f
    *(uint64_t*)((sp) + 8) = s3;                                // 0x005710e4: sd $s3, 8($sp)
    v0 = 0x005f1d98;  // v0 + 0x1d98                            // 0x005710e8: addiu $v0, $v0, 0x1d98
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x005710ec: sd $s2, 0x10($sp)
    t0 = s0 & 0xffff;                                           // 0x005710f0: andi $t0, $s0, 0xffff
    *(uint64_t*)((sp) + 0x18) = s6;                             // 0x005710f4: sd $s6, 0x18($sp)
    t1 = s1 & 0xffff;                                           // 0x005710f8: andi $t1, $s1, 0xffff
    *(uint64_t*)((sp) + 0x20) = v0;                             // 0x005710fc: sd $v0, 0x20($sp)
    a2 = s5;                                                    // 0x00571100: move $a2, $s5
    v0 = 0xff00 << 16;                                          // 0x00571104: lui $v0, 0xff00
    a3 = s4;                                                    // 0x00571108: move $a3, $s4
    a0 = 0xc;                                                   // 0x0057110c: addiu $a0, $zero, 0xc
    a1 = 1;                                                     // 0x00571110: addiu $a1, $zero, 1
    t3 = 0;                                                     // 0x00571114: move $t3, $zero
    func_00563530();  // 563530                                 // 0x00571118: jal 0x563530
    t2 = 0xff000001;  // v0 | 1                                 // 0x0057111c: ori $t2, $v0, 1
    ra = *(int64_t*)((sp) + 0xb0);                              // 0x00571120: ld $ra, 0xb0($sp)
    s7 = *(vec128_t*)((sp) + 0xa0);                             // 0x00571124: lq $s7, 0xa0($sp)
    s6 = *(vec128_t*)((sp) + 0x90);                             // 0x00571128: lq $s6, 0x90($sp)
    s5 = *(vec128_t*)((sp) + 0x80);                             // 0x0057112c: lq $s5, 0x80($sp)
    s4 = *(vec128_t*)((sp) + 0x70);                             // 0x00571130: lq $s4, 0x70($sp)
    s3 = *(vec128_t*)((sp) + 0x60);                             // 0x00571134: lq $s3, 0x60($sp)
    s2 = *(vec128_t*)((sp) + 0x50);                             // 0x00571138: lq $s2, 0x50($sp)
    s1 = *(vec128_t*)((sp) + 0x40);                             // 0x0057113c: lq $s1, 0x40($sp)
    s0 = *(vec128_t*)((sp) + 0x30);                             // 0x00571140: lq $s0, 0x30($sp)
    return;                                                     // 0x00571144: jr $ra
    sp = sp + 0xc0;                                             // 0x00571148: addiu $sp, $sp, 0xc0
}