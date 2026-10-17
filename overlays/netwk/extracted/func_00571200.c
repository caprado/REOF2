void func_00571200() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xa0;                                            // 0x00571200: addiu $sp, $sp, -0xa0
    v1 = a0 & 0xffff;                                           // 0x00571204: andi $v1, $a0, 0xffff
    *(uint64_t*)((sp) + 0x90) = ra;                             // 0x00571208: sd $ra, 0x90($sp)
    *(vec128_t*)((sp) + 0x80) = s5;                             // 0x0057120c: sq $s5, 0x80($sp)
    *(vec128_t*)((sp) + 0x70) = s4;                             // 0x00571210: sq $s4, 0x70($sp)
    s5 = a0;                                                    // 0x00571214: move $s5, $a0
    *(vec128_t*)((sp) + 0x60) = s3;                             // 0x00571218: sq $s3, 0x60($sp)
    a0 = a2 & 0xffff;                                           // 0x0057121c: andi $a0, $a2, 0xffff
    *(vec128_t*)((sp) + 0x50) = s2;                             // 0x00571220: sq $s2, 0x50($sp)
    v1 = a0 - v1;                                               // 0x00571224: subu $v1, $a0, $v1
    *(vec128_t*)((sp) + 0x40) = s1;                             // 0x00571228: sq $s1, 0x40($sp)
    s4 = a1;                                                    // 0x0057122c: move $s4, $a1
    *(vec128_t*)((sp) + 0x30) = s0;                             // 0x00571230: sq $s0, 0x30($sp)
    s2 = a3;                                                    // 0x00571234: move $s2, $a3
    s1 = t0;                                                    // 0x00571238: move $s1, $t0
    s0 = t1;                                                    // 0x0057123c: move $s0, $t1
    if (v1 <= 0) goto label_0x5712c4;                           // 0x00571240: blez $v1, 0x5712c4
    s3 = a2;                                                    // 0x00571244: move $s3, $a2
    a0 = s2 & 0xffff;                                           // 0x00571248: andi $a0, $s2, 0xffff
    v1 = s4 & 0xffff;                                           // 0x0057124c: andi $v1, $s4, 0xffff
    v1 = a0 - v1;                                               // 0x00571250: subu $v1, $a0, $v1
    if (v1 > 0) goto label_0x571264;                            // 0x00571254: bgtz $v1, 0x571264
    /* nop */                                                   // 0x00571258: nop 
    goto label_0x5712c8;                                        // 0x0057125c: b 0x5712c8
    ra = *(int64_t*)((sp) + 0x90);                              // 0x00571260: ld $ra, 0x90($sp)
label_0x571264:
    func_005721a0();  // 5721a0                                 // 0x00571264: jal 0x5721a0
    /* nop */                                                   // 0x00571268: nop 
    if (v0 != 0) goto label_0x5712c4;                           // 0x0057126c: bnez $v0, 0x5712c4
    /* nop */                                                   // 0x00571270: nop 
    a0 = s3 & 0xffff;                                           // 0x00571274: andi $a0, $s3, 0xffff
    func_005720e0();  // 5720e0                                 // 0x00571278: jal 0x5720e0
    a1 = s2 & 0xffff;                                           // 0x0057127c: andi $a1, $s2, 0xffff
    *(uint64_t*)(sp) = 0;                                       // 0x00571280: sd $zero, 0($sp)
    v0 = 0x5f << 16;                                            // 0x00571284: lui $v0, 0x5f
    v0 = 0x005f1d98;  // v0 + 0x1d98                            // 0x00571288: addiu $v0, $v0, 0x1d98
    *(uint64_t*)((sp) + 8) = 0;                                 // 0x0057128c: sd $zero, 8($sp)
    *(uint64_t*)((sp) + 0x10) = v0;                             // 0x00571290: sd $v0, 0x10($sp)
    a2 = s5;                                                    // 0x00571294: move $a2, $s5
    v0 = 0xff00 << 16;                                          // 0x00571298: lui $v0, 0xff00
    *(uint64_t*)((sp) + 0x18) = s1;                             // 0x0057129c: sd $s1, 0x18($sp)
    a3 = s4;                                                    // 0x005712a0: move $a3, $s4
    t0 = s3;                                                    // 0x005712a4: move $t0, $s3
    t1 = s2;                                                    // 0x005712a8: move $t1, $s2
    a0 = 0xd;                                                   // 0x005712ac: addiu $a0, $zero, 0xd
    a1 = 2;                                                     // 0x005712b0: addiu $a1, $zero, 2
    t2 = 0xff000001;  // v0 | 1                                 // 0x005712b4: ori $t2, $v0, 1
    t3 = 0x10;                                                  // 0x005712b8: addiu $t3, $zero, 0x10
    func_00563530();  // 563530                                 // 0x005712bc: jal 0x563530
    *(uint64_t*)((sp) + 0x20) = s0;                             // 0x005712c0: sd $s0, 0x20($sp)
label_0x5712c4:
    ra = *(int64_t*)((sp) + 0x90);                              // 0x005712c4: ld $ra, 0x90($sp)
label_0x5712c8:
    s5 = *(vec128_t*)((sp) + 0x80);                             // 0x005712c8: lq $s5, 0x80($sp)
    s4 = *(vec128_t*)((sp) + 0x70);                             // 0x005712cc: lq $s4, 0x70($sp)
    s3 = *(vec128_t*)((sp) + 0x60);                             // 0x005712d0: lq $s3, 0x60($sp)
    s2 = *(vec128_t*)((sp) + 0x50);                             // 0x005712d4: lq $s2, 0x50($sp)
    s1 = *(vec128_t*)((sp) + 0x40);                             // 0x005712d8: lq $s1, 0x40($sp)
    s0 = *(vec128_t*)((sp) + 0x30);                             // 0x005712dc: lq $s0, 0x30($sp)
    return;                                                     // 0x005712e0: jr $ra
    sp = sp + 0xa0;                                             // 0x005712e4: addiu $sp, $sp, 0xa0
}