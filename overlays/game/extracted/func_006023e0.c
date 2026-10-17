void func_006023e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006023e0: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006023e4: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006023e8: sq $s0, 0($sp)
    v0 = *(uint8_t*)((a0) + 2);                                 // 0x006023ec: lbu $v0, 2($a0)
    if (v0 != 0) goto label_0x602410;                           // 0x006023f0: bnez $v0, 0x602410
    s0 = a0;                                                    // 0x006023f4: move $s0, $a0
    func_00623720();  // 623720                                 // 0x006023f8: jal 0x623720
    /* nop */                                                   // 0x006023fc: nop 
    if (v0 == 0) goto label_0x602410;                           // 0x00602400: beqz $v0, 0x602410
    /* nop */                                                   // 0x00602404: nop 
    goto label_0x60248c;                                        // 0x00602408: b 0x60248c
    v0 = 1;                                                     // 0x0060240c: addiu $v0, $zero, 1
label_0x602410:
    v0 = *(uint8_t*)((s0) + 2);                                 // 0x00602410: lbu $v0, 2($s0)
    if (v0 != 0) goto label_0x602434;                           // 0x00602414: bnez $v0, 0x602434
    a0 = s0;                                                    // 0x00602418: move $a0, $s0
    func_00623e60();  // 623e60                                 // 0x0060241c: jal 0x623e60
    /* nop */                                                   // 0x00602420: nop 
    if (v0 == 0) goto label_0x602434;                           // 0x00602424: beqz $v0, 0x602434
    /* nop */                                                   // 0x00602428: nop 
    goto label_0x60248c;                                        // 0x0060242c: b 0x60248c
    v0 = 1;                                                     // 0x00602430: addiu $v0, $zero, 1
label_0x602434:
    v0 = *(uint8_t*)((s0) + 2);                                 // 0x00602434: lbu $v0, 2($s0)
    if (v0 != 0) goto label_0x602458;                           // 0x00602438: bnez $v0, 0x602458
    a0 = s0;                                                    // 0x0060243c: move $a0, $s0
    func_00622be0();  // 622be0                                 // 0x00602440: jal 0x622be0
    a1 = 2;                                                     // 0x00602444: addiu $a1, $zero, 2
    if (v0 == 0) goto label_0x602458;                           // 0x00602448: beqz $v0, 0x602458
    /* nop */                                                   // 0x0060244c: nop 
    goto label_0x60248c;                                        // 0x00602450: b 0x60248c
    v0 = 1;                                                     // 0x00602454: addiu $v0, $zero, 1
label_0x602458:
    v0 = *(int32_t*)((s0) + 0xf90);                             // 0x00602458: lw $v0, 0xf90($s0)
    v0 = v0 & 2;                                                // 0x0060245c: andi $v0, $v0, 2
    if (v0 != 0) goto label_0x60248c;                           // 0x00602460: bnez $v0, 0x60248c
    v0 = 0;                                                     // 0x00602464: move $v0, $zero
    v1 = 1;                                                     // 0x00602468: addiu $v1, $zero, 1
    v0 = 0x74;                                                  // 0x0060246c: addiu $v0, $zero, 0x74
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x00602470: sb $v1, 8($s0)
    a0 = s0;                                                    // 0x00602474: move $a0, $s0
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x00602478: sb $v0, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x0060247c: sb $zero, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x00602480: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x00602484: sb $zero, 0xb($s0)
    v0 = 1;                                                     // 0x00602488: addiu $v0, $zero, 1
label_0x60248c:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0060248c: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00602490: lq $s0, 0($sp)
    return;                                                     // 0x00602494: jr $ra
    sp = sp + 0x20;                                             // 0x00602498: addiu $sp, $sp, 0x20
}