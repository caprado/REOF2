void func_00568590() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00568590: addiu $sp, $sp, -0x20
    v0 = 0xb;                                                   // 0x00568594: addiu $v0, $zero, 0xb
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00568598: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0056859c: sq $s0, 0($sp)
    v1 = *(uint8_t*)((a0) + 0xa);                               // 0x005685a0: lbu $v1, 0xa($a0)
    if (v1 == v0) goto label_0x568660;                          // 0x005685a4: beq $v1, $v0, 0x568660
    s0 = a0;                                                    // 0x005685a8: move $s0, $a0
    v0 = 3;                                                     // 0x005685ac: addiu $v0, $zero, 3
    if (v1 == v0) goto label_0x568610;                          // 0x005685b0: beq $v1, $v0, 0x568610
    v0 = 2;                                                     // 0x005685b4: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x568600;                          // 0x005685b8: beq $v1, $v0, 0x568600
    /* nop */                                                   // 0x005685bc: nop 
    if (v1 == 0) goto label_0x5685d0;                           // 0x005685c0: beqz $v1, 0x5685d0
    /* nop */                                                   // 0x005685c4: nop 
    goto label_0x568664;                                        // 0x005685c8: b 0x568664
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005685cc: ld $ra, 0x10($sp)
label_0x5685d0:
    a0 = *(int32_t*)((s0) + 0xbbc);                             // 0x005685d0: lw $a0, 0xbbc($s0)
    v0 = 0xff7f << 16;                                          // 0x005685d4: lui $v0, 0xff7f
    v1 = 0xff7fffff;  // v0 | 0xffff                            // 0x005685d8: ori $v1, $v0, 0xffff
    v0 = 0x73 << 16;                                            // 0x005685dc: lui $v0, 0x73
    v0 = 0x00728fe8;  // v0 + -0x7018                           // 0x005685e0: addiu $v0, $v0, -0x7018
    v1 = a0 & v1;                                               // 0x005685e4: and $v1, $a0, $v1
    *(uint32_t*)((s0) + 0xbbc) = v1;                            // 0x005685e8: sw $v1, 0xbbc($s0)
    v1 = *(uint8_t*)((s0) + 0xbb0);                             // 0x005685ec: lbu $v1, 0xbb0($s0)
    v0 = v0 + v1;                                               // 0x005685f0: addu $v0, $v0, $v1
    v0 = *(int8_t*)(v0);                                        // 0x005685f4: lb $v0, 0($v0)
    goto label_0x568660;                                        // 0x005685f8: b 0x568660
    *(uint8_t*)((s0) + 0xce5) = v0;                             // 0x005685fc: sb $v0, 0xce5($s0)
label_0x568600:
    func_00636960();  // 636960                                 // 0x00568600: jal 0x636960
    /* nop */                                                   // 0x00568604: nop 
    goto label_0x568660;                                        // 0x00568608: b 0x568660
    /* nop */                                                   // 0x0056860c: nop 
label_0x568610:
    func_00636960();  // 636960                                 // 0x00568610: jal 0x636960
    /* nop */                                                   // 0x00568614: nop 
    v0 = (int64_t)v0 << 0x38;                                   // 0x00568618: dsll32 $v0, $v0, 0x18
    v0 = (int64_t)v0 >> 0x38;                                   // 0x0056861c: dsra32 $v0, $v0, 0x18
    if (v0 > 0) goto label_0x568660;                            // 0x00568620: bgtz $v0, 0x568660
    /* nop */                                                   // 0x00568624: nop 
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x00568628: lbu $v1, 0xa($s0)
    v0 = 3;                                                     // 0x0056862c: addiu $v0, $zero, 3
    if (v1 == v0) goto label_0x568640;                          // 0x00568630: beq $v1, $v0, 0x568640
    /* nop */                                                   // 0x00568634: nop 
    goto label_0x568660;                                        // 0x00568638: b 0x568660
    /* nop */                                                   // 0x0056863c: nop 
label_0x568640:
    v0 = *(int16_t*)((s0) + 0x540);                             // 0x00568640: lh $v0, 0x540($s0)
    at = (v0 < 2) ? 1 : 0;                                      // 0x00568644: slti $at, $v0, 2
    if (at != 0) goto label_0x568660;                           // 0x00568648: bnez $at, 0x568660
    v0 = 0xa;                                                   // 0x0056864c: addiu $v0, $zero, 0xa
    a0 = s0;                                                    // 0x00568650: move $a0, $s0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00568654: sb $v0, 0xa($s0)
    func_0065d140();  // 65d140                                 // 0x00568658: jal 0x65d140
    a1 = 1;                                                     // 0x0056865c: addiu $a1, $zero, 1
label_0x568660:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00568660: ld $ra, 0x10($sp)
label_0x568664:
    v0 = 0;                                                     // 0x00568664: move $v0, $zero
    s0 = *(vec128_t*)(sp);                                      // 0x00568668: lq $s0, 0($sp)
    return;                                                     // 0x0056866c: jr $ra
    sp = sp + 0x20;                                             // 0x00568670: addiu $sp, $sp, 0x20
}