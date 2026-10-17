void func_006490d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x006490d0: addiu $sp, $sp, -0x50
    v0 = 0x3f80 << 16;                                          // 0x006490d4: lui $v0, 0x3f80
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x006490d8: sd $ra, 0x40($sp)
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x006490dc: mtc1 $v0, $f13
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x006490e0: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x006490e4: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006490e8: sq $s1, 0x10($sp)
    s2 = a0;                                                    // 0x006490ec: move $s2, $a0
    *(vec128_t*)(sp) = s0;                                      // 0x006490f0: sq $s0, 0($sp)
    s1 = a1;                                                    // 0x006490f4: move $s1, $a1
    FPU_F12 = *(float*)((a0) + 0x20c);  // Load float           // 0x006490f8: lwc1 $f12, 0x20c($a0)
    s0 = a2;                                                    // 0x006490fc: move $s0, $a2
    func_00545580();  // 545580                                 // 0x00649100: jal 0x545580
    a1 = 1;                                                     // 0x00649104: addiu $a1, $zero, 1
    if (v0 == 0) goto label_0x649154;                           // 0x00649108: beqz $v0, 0x649154
    /* nop */                                                   // 0x0064910c: nop 
    v0 = *(uint8_t*)((s2) + 0xc93);                             // 0x00649110: lbu $v0, 0xc93($s2)
    a0 = s2;                                                    // 0x00649114: move $a0, $s2
    a2 = *(uint8_t*)((s1) + 2);                                 // 0x00649118: lbu $a2, 2($s1)
    a1 = 0;                                                     // 0x0064911c: move $a1, $zero
    v0 = v0 + s2;                                               // 0x00649120: addu $v0, $v0, $s2
    a3 = *(uint8_t*)((v0) + 0xc94);                             // 0x00649124: lbu $a3, 0xc94($v0)
    func_005c8a20();  // 5c8a20                                 // 0x00649128: jal 0x5c8a20
    t0 = 1;                                                     // 0x0064912c: addiu $t0, $zero, 1
    v1 = (int64_t)v0 << 0x38;                                   // 0x00649130: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x00649134: dsra32 $v1, $v1, 0x18
    v0 = 3;                                                     // 0x00649138: addiu $v0, $zero, 3
    if (v1 == v0) goto label_0x64914c;                          // 0x0064913c: beq $v1, $v0, 0x64914c
    /* nop */                                                   // 0x00649140: nop 
    goto label_0x649158;                                        // 0x00649144: b 0x649158
    FPU_F12 = *(float*)((s2) + 0xbc0);  // Load float           // 0x00649148: lwc1 $f12, 0xbc0($s2)
label_0x64914c:
    v0 = 0xff;                                                  // 0x0064914c: addiu $v0, $zero, 0xff
    *(uint8_t*)((s2) + 0xb) = v0;                               // 0x00649150: sb $v0, 0xb($s2)
label_0x649154:
    FPU_F12 = *(float*)((s2) + 0xbc0);  // Load float           // 0x00649154: lwc1 $f12, 0xbc0($s2)
label_0x649158:
    func_0055eb00();  // 55eb00                                 // 0x00649158: jal 0x55eb00
    a0 = s2;                                                    // 0x0064915c: move $a0, $s2
    v1 = *(int8_t*)((s2) + 0x211);                              // 0x00649160: lb $v1, 0x211($s2)
    v1 = v1 & 0x40;                                             // 0x00649164: andi $v1, $v1, 0x40
    if (v1 == 0) goto label_0x6491d4;                           // 0x00649168: beqz $v1, 0x6491d4
    /* nop */                                                   // 0x0064916c: nop 
    s3 = *(int16_t*)((s1) + 0x24);                              // 0x00649170: lh $s3, 0x24($s1)
    func_00588cc0();  // 588cc0                                 // 0x00649174: jal 0x588cc0
    a0 = *(uint8_t*)((s1) + 2);                                 // 0x00649178: lbu $a0, 2($s1)
    v1 = *(int16_t*)((v0) + 8);                                 // 0x0064917c: lh $v1, 8($v0)
    if (s3 == v1) goto label_0x64919c;                          // 0x00649180: beq $s3, $v1, 0x64919c
    v1 = 0xff;                                                  // 0x00649184: addiu $v1, $zero, 0xff
    v1 = *(uint8_t*)((s2) + 0xb);                               // 0x00649188: lbu $v1, 0xb($s2)
    a1 = 0xff;                                                  // 0x0064918c: addiu $a1, $zero, 0xff
    if (v1 != a1) goto label_0x6491a8;                          // 0x00649190: bne $v1, $a1, 0x6491a8
    /* nop */                                                   // 0x00649194: nop 
    v1 = 0xff;                                                  // 0x00649198: addiu $v1, $zero, 0xff
label_0x64919c:
    *(uint8_t*)((s2) + 0xb) = v1;                               // 0x0064919c: sb $v1, 0xb($s2)
    goto label_0x6491d4;                                        // 0x006491a0: b 0x6491d4
    *(uint8_t*)((s2) + 0xa) = s0;                               // 0x006491a4: sb $s0, 0xa($s2)
label_0x6491a8:
    at = 0x49 << 16;                                            // 0x006491a8: lui $at, 0x49
    a0 = *(uint8_t*)((s2) + 3);                                 // 0x006491ac: lbu $a0, 3($s2)
    v1 = g_004912bd;  // Global at 0x004912bd                   // 0x006491b0: lbu $v1, 0x12bd($at)
    if (a0 != v1) goto label_0x6491d4;                          // 0x006491b4: bne $a0, $v1, 0x6491d4
    /* nop */                                                   // 0x006491b8: nop 
    v1 = *(int32_t*)((s2) + 0xf90);                             // 0x006491bc: lw $v1, 0xf90($s2)
    v1 = v1 & 0x800;                                            // 0x006491c0: andi $v1, $v1, 0x800
    if (v1 != 0) goto label_0x6491d4;                           // 0x006491c4: bnez $v1, 0x6491d4
    /* nop */                                                   // 0x006491c8: nop 
    *(uint8_t*)((s2) + 0xb) = a1;                               // 0x006491cc: sb $a1, 0xb($s2)
    *(uint8_t*)((s2) + 0xa) = s0;                               // 0x006491d0: sb $s0, 0xa($s2)
label_0x6491d4:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x006491d4: ld $ra, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x006491d8: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x006491dc: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006491e0: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006491e4: lq $s0, 0($sp)
    return;                                                     // 0x006491e8: jr $ra
    sp = sp + 0x50;                                             // 0x006491ec: addiu $sp, $sp, 0x50
}