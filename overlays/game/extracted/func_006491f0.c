void func_006491f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x006491f0: addiu $sp, $sp, -0x50
    v0 = 0x3f80 << 16;                                          // 0x006491f4: lui $v0, 0x3f80
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x006491f8: sd $ra, 0x40($sp)
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x006491fc: mtc1 $v0, $f13
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x00649200: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x00649204: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00649208: sq $s1, 0x10($sp)
    s2 = a0;                                                    // 0x0064920c: move $s2, $a0
    *(vec128_t*)(sp) = s0;                                      // 0x00649210: sq $s0, 0($sp)
    s1 = a1;                                                    // 0x00649214: move $s1, $a1
    FPU_F12 = *(float*)((a0) + 0x20c);  // Load float           // 0x00649218: lwc1 $f12, 0x20c($a0)
    s0 = a2;                                                    // 0x0064921c: move $s0, $a2
    func_00545580();  // 545580                                 // 0x00649220: jal 0x545580
    a1 = 1;                                                     // 0x00649224: addiu $a1, $zero, 1
    if (v0 == 0) goto label_0x649274;                           // 0x00649228: beqz $v0, 0x649274
    /* nop */                                                   // 0x0064922c: nop 
    v0 = *(uint8_t*)((s2) + 0xc93);                             // 0x00649230: lbu $v0, 0xc93($s2)
    a0 = s2;                                                    // 0x00649234: move $a0, $s2
    a2 = *(uint8_t*)((s1) + 2);                                 // 0x00649238: lbu $a2, 2($s1)
    a1 = 0;                                                     // 0x0064923c: move $a1, $zero
    v0 = v0 + s2;                                               // 0x00649240: addu $v0, $v0, $s2
    a3 = *(uint8_t*)((v0) + 0xc94);                             // 0x00649244: lbu $a3, 0xc94($v0)
    func_005c8a20();  // 5c8a20                                 // 0x00649248: jal 0x5c8a20
    t0 = 1;                                                     // 0x0064924c: addiu $t0, $zero, 1
    v1 = (int64_t)v0 << 0x38;                                   // 0x00649250: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x00649254: dsra32 $v1, $v1, 0x18
    v0 = 3;                                                     // 0x00649258: addiu $v0, $zero, 3
    if (v1 == v0) goto label_0x64926c;                          // 0x0064925c: beq $v1, $v0, 0x64926c
    /* nop */                                                   // 0x00649260: nop 
    goto label_0x649278;                                        // 0x00649264: b 0x649278
    FPU_F12 = *(float*)((s2) + 0xbc0);  // Load float           // 0x00649268: lwc1 $f12, 0xbc0($s2)
label_0x64926c:
    v0 = 0xff;                                                  // 0x0064926c: addiu $v0, $zero, 0xff
    *(uint8_t*)((s2) + 0xb) = v0;                               // 0x00649270: sb $v0, 0xb($s2)
label_0x649274:
    FPU_F12 = *(float*)((s2) + 0xbc0);  // Load float           // 0x00649274: lwc1 $f12, 0xbc0($s2)
label_0x649278:
    func_0055eb00();  // 55eb00                                 // 0x00649278: jal 0x55eb00
    a0 = s2;                                                    // 0x0064927c: move $a0, $s2
    v1 = *(int8_t*)((s2) + 0x211);                              // 0x00649280: lb $v1, 0x211($s2)
    v1 = v1 & 0x40;                                             // 0x00649284: andi $v1, $v1, 0x40
    if (v1 == 0) goto label_0x6492f4;                           // 0x00649288: beqz $v1, 0x6492f4
    /* nop */                                                   // 0x0064928c: nop 
    s3 = *(int16_t*)((s1) + 0x24);                              // 0x00649290: lh $s3, 0x24($s1)
    func_00588cc0();  // 588cc0                                 // 0x00649294: jal 0x588cc0
    a0 = *(uint8_t*)((s1) + 2);                                 // 0x00649298: lbu $a0, 2($s1)
    v1 = *(int16_t*)((v0) + 8);                                 // 0x0064929c: lh $v1, 8($v0)
    if (s3 == v1) goto label_0x6492bc;                          // 0x006492a0: beq $s3, $v1, 0x6492bc
    v1 = 0xff;                                                  // 0x006492a4: addiu $v1, $zero, 0xff
    v1 = *(uint8_t*)((s2) + 0xb);                               // 0x006492a8: lbu $v1, 0xb($s2)
    a1 = 0xff;                                                  // 0x006492ac: addiu $a1, $zero, 0xff
    if (v1 != a1) goto label_0x6492c8;                          // 0x006492b0: bne $v1, $a1, 0x6492c8
    /* nop */                                                   // 0x006492b4: nop 
    v1 = 0xff;                                                  // 0x006492b8: addiu $v1, $zero, 0xff
label_0x6492bc:
    *(uint8_t*)((s2) + 0xb) = v1;                               // 0x006492bc: sb $v1, 0xb($s2)
    goto label_0x6492f4;                                        // 0x006492c0: b 0x6492f4
    *(uint8_t*)((s2) + 0xa) = s0;                               // 0x006492c4: sb $s0, 0xa($s2)
label_0x6492c8:
    at = 0x49 << 16;                                            // 0x006492c8: lui $at, 0x49
    a0 = *(uint8_t*)((s2) + 3);                                 // 0x006492cc: lbu $a0, 3($s2)
    v1 = g_004912bd;  // Global at 0x004912bd                   // 0x006492d0: lbu $v1, 0x12bd($at)
    if (a0 != v1) goto label_0x6492f4;                          // 0x006492d4: bne $a0, $v1, 0x6492f4
    /* nop */                                                   // 0x006492d8: nop 
    v1 = *(int32_t*)((s2) + 0xf90);                             // 0x006492dc: lw $v1, 0xf90($s2)
    v1 = v1 & 0x800;                                            // 0x006492e0: andi $v1, $v1, 0x800
    if (v1 != 0) goto label_0x6492f4;                           // 0x006492e4: bnez $v1, 0x6492f4
    /* nop */                                                   // 0x006492e8: nop 
    *(uint8_t*)((s2) + 0xb) = a1;                               // 0x006492ec: sb $a1, 0xb($s2)
    *(uint8_t*)((s2) + 0xa) = s0;                               // 0x006492f0: sb $s0, 0xa($s2)
label_0x6492f4:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x006492f4: ld $ra, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x006492f8: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x006492fc: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00649300: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00649304: lq $s0, 0($sp)
    return;                                                     // 0x00649308: jr $ra
    sp = sp + 0x50;                                             // 0x0064930c: addiu $sp, $sp, 0x50
}