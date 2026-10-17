void func_006580d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006580d0: addiu $sp, $sp, -0x30
    a1 = 1;                                                     // 0x006580d4: addiu $a1, $zero, 1
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006580d8: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006580dc: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006580e0: sq $s0, 0($sp)
    v1 = *(uint16_t*)((a0) + 0x546);                            // 0x006580e4: lhu $v1, 0x546($a0)
    v1 = v1 | 5;                                                // 0x006580e8: ori $v1, $v1, 5
    *(uint16_t*)((a0) + 0x546) = v1;                            // 0x006580ec: sh $v1, 0x546($a0)
    *(uint8_t*)((a0) + 0xc9e) = a1;                             // 0x006580f0: sb $a1, 0xc9e($a0)
    v1 = *(uint8_t*)((a0) + 0xa);                               // 0x006580f4: lbu $v1, 0xa($a0)
    if (v1 == a1) goto label_0x658194;                          // 0x006580f8: beq $v1, $a1, 0x658194
    s0 = a0;                                                    // 0x006580fc: move $s0, $a0
    if (v1 == 0) goto label_0x658110;                           // 0x00658100: beqz $v1, 0x658110
    /* nop */                                                   // 0x00658104: nop 
    goto label_0x6582d8;                                        // 0x00658108: b 0x6582d8
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0065810c: ld $ra, 0x20($sp)
label_0x658110:
    v0 = v1 + 1;                                                // 0x00658110: addiu $v0, $v1, 1
    a1 = 0;                                                     // 0x00658114: move $a1, $zero
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00658118: sb $v0, 0xa($s0)
    func_0065a670();  // 65a670                                 // 0x0065811c: jal 0x65a670
    *(uint8_t*)((s0) + 1) = 0;                                  // 0x00658120: sb $zero, 1($s0)
    a0 = s0;                                                    // 0x00658124: move $a0, $s0
    func_0057d400();  // 57d400                                 // 0x00658128: jal 0x57d400
    *(uint8_t*)((s0) + 0xbbb) = 0;                              // 0x0065812c: sb $zero, 0xbbb($s0)
    *(float*)((s0) + 0xbc) = FPU_F0;  // Store float            // 0x00658130: swc1 $f0, 0xbc($s0)
    a0 = 0x76 << 16;                                            // 0x00658134: lui $a0, 0x76
    *(float*)((s0) + 0xb8) = FPU_F0;  // Store float            // 0x00658138: swc1 $f0, 0xb8($s0)
    a0 = 0x00760674;  // a0 + 0x674                             // 0x0065813c: addiu $a0, $a0, 0x674
    *(float*)((s0) + 0xb4) = FPU_F0;  // Store float            // 0x00658140: swc1 $f0, 0xb4($s0)
    v1 = 2;                                                     // 0x00658144: addiu $v1, $zero, 2
    a2 = *(uint8_t*)((s0) + 0xbb0);                             // 0x00658148: lbu $a2, 0xbb0($s0)
    a1 = a2 << 1;                                               // 0x0065814c: sll $a1, $a2, 1
    a1 = a1 + a2;                                               // 0x00658150: addu $a1, $a1, $a2
    a1 = a1 << 5;                                               // 0x00658154: sll $a1, $a1, 5
    a0 = a0 + a1;                                               // 0x00658158: addu $a0, $a0, $a1
    a0 = *(uint8_t*)(a0);                                       // 0x0065815c: lbu $a0, 0($a0)
    if (a0 != v1) goto label_0x65816c;                          // 0x00658160: bne $a0, $v1, 0x65816c
    v1 = 0xff;                                                  // 0x00658164: addiu $v1, $zero, 0xff
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x00658168: sb $v1, 0xa($s0)
label_0x65816c:
    a1 = *(uint8_t*)((s0) + 0xbb0);                             // 0x0065816c: lbu $a1, 0xbb0($s0)
    v1 = 0x76 << 16;                                            // 0x00658170: lui $v1, 0x76
    v1 = 0x00760675;  // v1 + 0x675                             // 0x00658174: addiu $v1, $v1, 0x675
    a2 = 1;                                                     // 0x00658178: addiu $a2, $zero, 1
    a0 = a1 << 1;                                               // 0x0065817c: sll $a0, $a1, 1
    a0 = a0 + a1;                                               // 0x00658180: addu $a0, $a0, $a1
    a0 = a0 << 5;                                               // 0x00658184: sll $a0, $a0, 5
    v1 = v1 + a0;                                               // 0x00658188: addu $v1, $v1, $a0
    goto label_0x6582d4;                                        // 0x0065818c: b 0x6582d4
    *(uint8_t*)(v1) = a2;                                       // 0x00658190: sb $a2, 0($v1)
label_0x658194:
    at = 0x49 << 16;                                            // 0x00658194: lui $at, 0x49
    s1 = g_004912bd;  // Global at 0x004912bd                   // 0x00658198: lbu $s1, 0x12bd($at)
    func_001afa80();  // 1afa80                                 // 0x0065819c: jal 0x1afa80
    a0 = *(uint16_t*)((s0) + 0x1e2);                            // 0x006581a0: lhu $a0, 0x1e2($s0)
    if (s1 != v0) goto label_0x6582d4;                          // 0x006581a4: bne $s1, $v0, 0x6582d4
    /* nop */                                                   // 0x006581a8: nop 
    a1 = *(uint8_t*)((s0) + 0xbb0);                             // 0x006581ac: lbu $a1, 0xbb0($s0)
    a0 = 0x38 << 16;                                            // 0x006581b0: lui $a0, 0x38
    a0 = 0x00387a90;  // a0 + 0x7a90                            // 0x006581b4: addiu $a0, $a0, 0x7a90
    v1 = 0xff;                                                  // 0x006581b8: addiu $v1, $zero, 0xff
    a0 = a0 + a1;                                               // 0x006581bc: addu $a0, $a0, $a1
    a0 = *(uint8_t*)(a0);                                       // 0x006581c0: lbu $a0, 0($a0)
    if (a0 != v1) goto label_0x6582d4;                          // 0x006581c4: bne $a0, $v1, 0x6582d4
    at = 0x31 << 16;                                            // 0x006581c8: lui $at, 0x31
    a0 = g_003137bc;  // Global at 0x003137bc                   // 0x006581cc: lhu $a0, 0x37bc($at)
    at = 0x31 << 16;                                            // 0x006581d0: lui $at, 0x31
    a1 = g_003137be;  // Global at 0x003137be                   // 0x006581d4: lhu $a1, 0x37be($at)
    func_00610f90();  // 610f90                                 // 0x006581d8: jal 0x610f90
    a2 = *(uint8_t*)((s0) + 0xbcd);                             // 0x006581dc: lbu $a2, 0xbcd($s0)
    if (v0 == 0) goto label_0x6582d0;                           // 0x006581e0: beqz $v0, 0x6582d0
    v1 = 0xff;                                                  // 0x006581e4: addiu $v1, $zero, 0xff
    FPU_F0 = *(float*)((v0) + 4);  // Load float                // 0x006581e8: lwc1 $f0, 4($v0)
    v1 = 4;                                                     // 0x006581ec: addiu $v1, $zero, 4
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006581f0: cvt.s.w $f0, $f0
    *(float*)((s0) + 0x38) = FPU_F0;  // Store float            // 0x006581f4: swc1 $f0, 0x38($s0)
    FPU_F0 = *(float*)((v0) + 8);  // Load float                // 0x006581f8: lwc1 $f0, 8($v0)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006581fc: cvt.s.w $f0, $f0
    *(float*)((s0) + 0x3c) = FPU_F0;  // Store float            // 0x00658200: swc1 $f0, 0x3c($s0)
    FPU_F0 = *(float*)((v0) + 0xc);  // Load float              // 0x00658204: lwc1 $f0, 0xc($v0)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00658208: cvt.s.w $f0, $f0
    *(float*)((s0) + 0x40) = FPU_F0;  // Store float            // 0x0065820c: swc1 $f0, 0x40($s0)
    a0 = *(uint16_t*)((v0) + 2);                                // 0x00658210: lhu $a0, 2($v0)
    *(uint16_t*)((s0) + 0x92) = a0;                             // 0x00658214: sh $a0, 0x92($s0)
    a0 = *(uint8_t*)(v0);                                       // 0x00658218: lbu $a0, 0($v0)
    if (a0 == v1) goto label_0x658280;                          // 0x0065821c: beq $a0, $v1, 0x658280
    a3 = 3;                                                     // 0x00658220: addiu $a3, $zero, 3
    v1 = 1;                                                     // 0x00658224: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x658238;                          // 0x00658228: beq $a0, $v1, 0x658238
    a3 = 2;                                                     // 0x0065822c: addiu $a3, $zero, 2
    goto label_0x6582c8;                                        // 0x00658230: b 0x6582c8
    v1 = 0xff;                                                  // 0x00658234: addiu $v1, $zero, 0xff
label_0x658238:
    v0 = 0x76 << 16;                                            // 0x00658238: lui $v0, 0x76
    *(uint8_t*)((s0) + 0xc48) = a3;                             // 0x0065823c: sb $a3, 0xc48($s0)
    v0 = 0x0076065a;  // v0 + 0x65a                             // 0x00658240: addiu $v0, $v0, 0x65a
    a2 = *(uint8_t*)((s0) + 0xbb0);                             // 0x00658244: lbu $a2, 0xbb0($s0)
    a0 = s0;                                                    // 0x00658248: move $a0, $s0
    a1 = 0x32;                                                  // 0x0065824c: addiu $a1, $zero, 0x32
    v1 = a2 << 1;                                               // 0x00658250: sll $v1, $a2, 1
    v1 = v1 + a2;                                               // 0x00658254: addu $v1, $v1, $a2
    v1 = v1 << 5;                                               // 0x00658258: sll $v1, $v1, 5
    v0 = v0 + v1;                                               // 0x0065825c: addu $v0, $v0, $v1
    func_0057b350();  // 57b350                                 // 0x00658260: jal 0x57b350
    *(uint8_t*)(v0) = a3;                                       // 0x00658264: sb $a3, 0($v0)
    a0 = s0;                                                    // 0x00658268: move $a0, $s0
    a1 = 5;                                                     // 0x0065826c: addiu $a1, $zero, 5
    func_006590a0();  // 6590a0                                 // 0x00658270: jal 0x6590a0
    a2 = 1;                                                     // 0x00658274: addiu $a2, $zero, 1
    goto label_0x6582d4;                                        // 0x00658278: b 0x6582d4
    /* nop */                                                   // 0x0065827c: nop 
label_0x658280:
    v0 = 0x76 << 16;                                            // 0x00658280: lui $v0, 0x76
    *(uint8_t*)((s0) + 0xc48) = a3;                             // 0x00658284: sb $a3, 0xc48($s0)
    v0 = 0x0076065a;  // v0 + 0x65a                             // 0x00658288: addiu $v0, $v0, 0x65a
    a2 = *(uint8_t*)((s0) + 0xbb0);                             // 0x0065828c: lbu $a2, 0xbb0($s0)
    a0 = s0;                                                    // 0x00658290: move $a0, $s0
    a1 = 0x32;                                                  // 0x00658294: addiu $a1, $zero, 0x32
    v1 = a2 << 1;                                               // 0x00658298: sll $v1, $a2, 1
    v1 = v1 + a2;                                               // 0x0065829c: addu $v1, $v1, $a2
    v1 = v1 << 5;                                               // 0x006582a0: sll $v1, $v1, 5
    v0 = v0 + v1;                                               // 0x006582a4: addu $v0, $v0, $v1
    func_0057b350();  // 57b350                                 // 0x006582a8: jal 0x57b350
    *(uint8_t*)(v0) = a3;                                       // 0x006582ac: sb $a3, 0($v0)
    a0 = s0;                                                    // 0x006582b0: move $a0, $s0
    a1 = 5;                                                     // 0x006582b4: addiu $a1, $zero, 5
    func_006590a0();  // 6590a0                                 // 0x006582b8: jal 0x6590a0
    a2 = 2;                                                     // 0x006582bc: addiu $a2, $zero, 2
    goto label_0x6582d4;                                        // 0x006582c0: b 0x6582d4
    /* nop */                                                   // 0x006582c4: nop 
label_0x6582c8:
    goto label_0x6582d4;                                        // 0x006582c8: b 0x6582d4
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x006582cc: sb $v1, 0xa($s0)
label_0x6582d0:
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x006582d0: sb $v1, 0xa($s0)
label_0x6582d4:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006582d4: ld $ra, 0x20($sp)
label_0x6582d8:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006582d8: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006582dc: lq $s0, 0($sp)
    return;                                                     // 0x006582e0: jr $ra
    sp = sp + 0x30;                                             // 0x006582e4: addiu $sp, $sp, 0x30
}