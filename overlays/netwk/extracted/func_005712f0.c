void func_005712f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xc0;                                            // 0x005712f0: addiu $sp, $sp, -0xc0
    v1 = a0 & 0xffff;                                           // 0x005712f4: andi $v1, $a0, 0xffff
    *(uint64_t*)((sp) + 0xb0) = ra;                             // 0x005712f8: sd $ra, 0xb0($sp)
    *(vec128_t*)((sp) + 0xa0) = s7;                             // 0x005712fc: sq $s7, 0xa0($sp)
    *(vec128_t*)((sp) + 0x90) = s6;                             // 0x00571300: sq $s6, 0x90($sp)
    s7 = t3;                                                    // 0x00571304: move $s7, $t3
    *(vec128_t*)((sp) + 0x80) = s5;                             // 0x00571308: sq $s5, 0x80($sp)
    s6 = t2;                                                    // 0x0057130c: move $s6, $t2
    *(vec128_t*)((sp) + 0x70) = s4;                             // 0x00571310: sq $s4, 0x70($sp)
    s5 = a0;                                                    // 0x00571314: move $s5, $a0
    *(vec128_t*)((sp) + 0x60) = s3;                             // 0x00571318: sq $s3, 0x60($sp)
    a0 = a2 & 0xffff;                                           // 0x0057131c: andi $a0, $a2, 0xffff
    *(vec128_t*)((sp) + 0x50) = s2;                             // 0x00571320: sq $s2, 0x50($sp)
    v1 = a0 - v1;                                               // 0x00571324: subu $v1, $a0, $v1
    *(vec128_t*)((sp) + 0x40) = s1;                             // 0x00571328: sq $s1, 0x40($sp)
    s4 = a1;                                                    // 0x0057132c: move $s4, $a1
    *(vec128_t*)((sp) + 0x30) = s0;                             // 0x00571330: sq $s0, 0x30($sp)
    s2 = a3;                                                    // 0x00571334: move $s2, $a3
    s1 = t0;                                                    // 0x00571338: move $s1, $t0
    s0 = t1;                                                    // 0x0057133c: move $s0, $t1
    if (v1 <= 0) goto label_0x5713bc;                           // 0x00571340: blez $v1, 0x5713bc
    s3 = a2;                                                    // 0x00571344: move $s3, $a2
    a0 = s2 & 0xffff;                                           // 0x00571348: andi $a0, $s2, 0xffff
    v1 = s4 & 0xffff;                                           // 0x0057134c: andi $v1, $s4, 0xffff
    v1 = a0 - v1;                                               // 0x00571350: subu $v1, $a0, $v1
    if (v1 > 0) goto label_0x571364;                            // 0x00571354: bgtz $v1, 0x571364
    /* nop */                                                   // 0x00571358: nop 
    goto label_0x5713c0;                                        // 0x0057135c: b 0x5713c0
    ra = *(int64_t*)((sp) + 0xb0);                              // 0x00571360: ld $ra, 0xb0($sp)
label_0x571364:
    func_005721a0();  // 5721a0                                 // 0x00571364: jal 0x5721a0
    /* nop */                                                   // 0x00571368: nop 
    if (v0 != 0) goto label_0x5713bc;                           // 0x0057136c: bnez $v0, 0x5713bc
    /* nop */                                                   // 0x00571370: nop 
    a0 = s3 & 0xffff;                                           // 0x00571374: andi $a0, $s3, 0xffff
    func_005720e0();  // 5720e0                                 // 0x00571378: jal 0x5720e0
    a1 = s2 & 0xffff;                                           // 0x0057137c: andi $a1, $s2, 0xffff
    *(uint64_t*)(sp) = s7;                                      // 0x00571380: sd $s7, 0($sp)
    v0 = 0xff00 << 16;                                          // 0x00571384: lui $v0, 0xff00
    *(uint64_t*)((sp) + 8) = 0;                                 // 0x00571388: sd $zero, 8($sp)
    a2 = s5;                                                    // 0x0057138c: move $a2, $s5
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x00571390: sd $s0, 0x10($sp)
    a3 = s4;                                                    // 0x00571394: move $a3, $s4
    *(uint64_t*)((sp) + 0x18) = s1;                             // 0x00571398: sd $s1, 0x18($sp)
    t0 = s3;                                                    // 0x0057139c: move $t0, $s3
    t1 = s2;                                                    // 0x005713a0: move $t1, $s2
    a0 = 0xd;                                                   // 0x005713a4: addiu $a0, $zero, 0xd
    a1 = 3;                                                     // 0x005713a8: addiu $a1, $zero, 3
    t2 = 0xff000001;  // v0 | 1                                 // 0x005713ac: ori $t2, $v0, 1
    t3 = 0x10;                                                  // 0x005713b0: addiu $t3, $zero, 0x10
    func_00563530();  // 563530                                 // 0x005713b4: jal 0x563530
    *(uint64_t*)((sp) + 0x20) = s6;                             // 0x005713b8: sd $s6, 0x20($sp)
label_0x5713bc:
    ra = *(int64_t*)((sp) + 0xb0);                              // 0x005713bc: ld $ra, 0xb0($sp)
label_0x5713c0:
    s7 = *(vec128_t*)((sp) + 0xa0);                             // 0x005713c0: lq $s7, 0xa0($sp)
    s6 = *(vec128_t*)((sp) + 0x90);                             // 0x005713c4: lq $s6, 0x90($sp)
    s5 = *(vec128_t*)((sp) + 0x80);                             // 0x005713c8: lq $s5, 0x80($sp)
    s4 = *(vec128_t*)((sp) + 0x70);                             // 0x005713cc: lq $s4, 0x70($sp)
    s3 = *(vec128_t*)((sp) + 0x60);                             // 0x005713d0: lq $s3, 0x60($sp)
    s2 = *(vec128_t*)((sp) + 0x50);                             // 0x005713d4: lq $s2, 0x50($sp)
    s1 = *(vec128_t*)((sp) + 0x40);                             // 0x005713d8: lq $s1, 0x40($sp)
    s0 = *(vec128_t*)((sp) + 0x30);                             // 0x005713dc: lq $s0, 0x30($sp)
    return;                                                     // 0x005713e0: jr $ra
    sp = sp + 0xc0;                                             // 0x005713e4: addiu $sp, $sp, 0xc0
}