void func_005dde20() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x005dde20: addiu $sp, $sp, -0x30
    a1 = 1;                                                     // 0x005dde24: addiu $a1, $zero, 1
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x005dde28: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005dde2c: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005dde30: sq $s0, 0($sp)
    v1 = *(uint16_t*)((a0) + 0x546);                            // 0x005dde34: lhu $v1, 0x546($a0)
    v1 = v1 | 5;                                                // 0x005dde38: ori $v1, $v1, 5
    *(uint16_t*)((a0) + 0x546) = v1;                            // 0x005dde3c: sh $v1, 0x546($a0)
    *(uint8_t*)((a0) + 0xbbd) = a1;                             // 0x005dde40: sb $a1, 0xbbd($a0)
    *(uint8_t*)((a0) + 0xc9e) = a1;                             // 0x005dde44: sb $a1, 0xc9e($a0)
    v1 = *(uint8_t*)((a0) + 0xa);                               // 0x005dde48: lbu $v1, 0xa($a0)
    if (v1 == a1) goto label_0x5dde78;                          // 0x005dde4c: beq $v1, $a1, 0x5dde78
    s0 = a0;                                                    // 0x005dde50: move $s0, $a0
    if (v1 == 0) goto label_0x5dde64;                           // 0x005dde54: beqz $v1, 0x5dde64
    /* nop */                                                   // 0x005dde58: nop 
    goto label_0x5ddf48;                                        // 0x005dde5c: b 0x5ddf48
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005dde60: ld $ra, 0x20($sp)
label_0x5dde64:
    v1 = v1 + 1;                                                // 0x005dde64: addiu $v1, $v1, 1
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x005dde68: sb $v1, 0xa($s0)
    *(uint8_t*)((s0) + 1) = 0;                                  // 0x005dde6c: sb $zero, 1($s0)
    goto label_0x5ddf44;                                        // 0x005dde70: b 0x5ddf44
    *(uint16_t*)((s0) + 0xc4c) = 0;                             // 0x005dde74: sh $zero, 0xc4c($s0)
label_0x5dde78:
    at = 0x49 << 16;                                            // 0x005dde78: lui $at, 0x49
    s1 = g_004912bd;  // Global at 0x004912bd                   // 0x005dde7c: lbu $s1, 0x12bd($at)
    func_001afa80();  // 1afa80                                 // 0x005dde80: jal 0x1afa80
    a0 = *(uint16_t*)((s0) + 0x1e2);                            // 0x005dde84: lhu $a0, 0x1e2($s0)
    if (s1 != v0) goto label_0x5ddf44;                          // 0x005dde88: bne $s1, $v0, 0x5ddf44
    /* nop */                                                   // 0x005dde8c: nop 
    a1 = *(uint8_t*)((s0) + 0xbb0);                             // 0x005dde90: lbu $a1, 0xbb0($s0)
    a0 = 0x38 << 16;                                            // 0x005dde94: lui $a0, 0x38
    a0 = 0x00387a90;  // a0 + 0x7a90                            // 0x005dde98: addiu $a0, $a0, 0x7a90
    v1 = 0xff;                                                  // 0x005dde9c: addiu $v1, $zero, 0xff
    a0 = a0 + a1;                                               // 0x005ddea0: addu $a0, $a0, $a1
    a0 = *(uint8_t*)(a0);                                       // 0x005ddea4: lbu $a0, 0($a0)
    if (a0 != v1) goto label_0x5ddf44;                          // 0x005ddea8: bne $a0, $v1, 0x5ddf44
    at = 0x31 << 16;                                            // 0x005ddeac: lui $at, 0x31
    a0 = *(uint16_t*)((s0) + 0x1e2);                            // 0x005ddeb0: lhu $a0, 0x1e2($s0)
    a1 = g_003137be;  // Global at 0x003137be                   // 0x005ddeb4: lhu $a1, 0x37be($at)
    func_00610f90();  // 610f90                                 // 0x005ddeb8: jal 0x610f90
    a2 = *(uint8_t*)((s0) + 0xbcd);                             // 0x005ddebc: lbu $a2, 0xbcd($s0)
    if (v0 == 0) goto label_0x5ddf40;                           // 0x005ddec0: beqz $v0, 0x5ddf40
    v1 = 0xff;                                                  // 0x005ddec4: addiu $v1, $zero, 0xff
    FPU_F0 = *(float*)((v0) + 4);  // Load float                // 0x005ddec8: lwc1 $f0, 4($v0)
    v1 = 0x76 << 16;                                            // 0x005ddecc: lui $v1, 0x76
    a3 = 4;                                                     // 0x005dded0: addiu $a3, $zero, 4
    v1 = 0x0076065a;  // v1 + 0x65a                             // 0x005dded4: addiu $v1, $v1, 0x65a
    a0 = s0;                                                    // 0x005dded8: move $a0, $s0
    a1 = 0x32;                                                  // 0x005ddedc: addiu $a1, $zero, 0x32
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005ddee0: cvt.s.w $f0, $f0
    *(float*)((s0) + 0x38) = FPU_F0;  // Store float            // 0x005ddee4: swc1 $f0, 0x38($s0)
    FPU_F0 = *(float*)((v0) + 8);  // Load float                // 0x005ddee8: lwc1 $f0, 8($v0)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005ddeec: cvt.s.w $f0, $f0
    *(float*)((s0) + 0x3c) = FPU_F0;  // Store float            // 0x005ddef0: swc1 $f0, 0x3c($s0)
    FPU_F0 = *(float*)((v0) + 0xc);  // Load float              // 0x005ddef4: lwc1 $f0, 0xc($v0)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005ddef8: cvt.s.w $f0, $f0
    *(float*)((s0) + 0x40) = FPU_F0;  // Store float            // 0x005ddefc: swc1 $f0, 0x40($s0)
    v0 = *(uint16_t*)((v0) + 2);                                // 0x005ddf00: lhu $v0, 2($v0)
    *(uint16_t*)((s0) + 0x92) = v0;                             // 0x005ddf04: sh $v0, 0x92($s0)
    *(uint8_t*)((s0) + 0xc48) = a3;                             // 0x005ddf08: sb $a3, 0xc48($s0)
    a2 = *(uint8_t*)((s0) + 0xbb0);                             // 0x005ddf0c: lbu $a2, 0xbb0($s0)
    v0 = a2 << 1;                                               // 0x005ddf10: sll $v0, $a2, 1
    v0 = v0 + a2;                                               // 0x005ddf14: addu $v0, $v0, $a2
    v0 = v0 << 5;                                               // 0x005ddf18: sll $v0, $v0, 5
    v0 = v1 + v0;                                               // 0x005ddf1c: addu $v0, $v1, $v0
    func_0057b350();  // 57b350                                 // 0x005ddf20: jal 0x57b350
    *(uint8_t*)(v0) = a3;                                       // 0x005ddf24: sb $a3, 0($v0)
    a0 = s0;                                                    // 0x005ddf28: move $a0, $s0
    a1 = 5;                                                     // 0x005ddf2c: addiu $a1, $zero, 5
    func_005de620();  // 5de620                                 // 0x005ddf30: jal 0x5de620
    a2 = 3;                                                     // 0x005ddf34: addiu $a2, $zero, 3
    goto label_0x5ddf44;                                        // 0x005ddf38: b 0x5ddf44
    /* nop */                                                   // 0x005ddf3c: nop 
label_0x5ddf40:
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x005ddf40: sb $v1, 0xa($s0)
label_0x5ddf44:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005ddf44: ld $ra, 0x20($sp)
label_0x5ddf48:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005ddf48: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005ddf4c: lq $s0, 0($sp)
    return;                                                     // 0x005ddf50: jr $ra
    sp = sp + 0x30;                                             // 0x005ddf54: addiu $sp, $sp, 0x30
}