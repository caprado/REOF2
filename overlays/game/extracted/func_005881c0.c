void func_005881c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x005881c0: addiu $sp, $sp, -0x60
    v0 = (int64_t)a2 << 0x30;                                   // 0x005881c4: dsll32 $v0, $a2, 0x10
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x005881c8: sd $ra, 0x40($sp)
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005881cc: dsra32 $v0, $v0, 0x10
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x005881d0: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x005881d4: sq $s2, 0x20($sp)
    s3 = a2;                                                    // 0x005881d8: move $s3, $a2
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005881dc: sq $s1, 0x10($sp)
    s2 = 0;                                                     // 0x005881e0: move $s2, $zero
    *(vec128_t*)(sp) = s0;                                      // 0x005881e4: sq $s0, 0($sp)
    if (v0 > 0) goto label_0x5881f8;                            // 0x005881e8: bgtz $v0, 0x5881f8
    s0 = a1;                                                    // 0x005881ec: move $s0, $a1
    goto label_0x588324;                                        // 0x005881f0: b 0x588324
    v0 = 0;                                                     // 0x005881f4: move $v0, $zero
label_0x5881f8:
    a0 = a0 & 0xff;                                             // 0x005881f8: andi $a0, $a0, 0xff
    v0 = 0x39 << 16;                                            // 0x005881fc: lui $v0, 0x39
    v1 = a0 << 4;                                               // 0x00588200: sll $v1, $a0, 4
    v0 = 0x00397b40;  // v0 + 0x7b40                            // 0x00588204: addiu $v0, $v0, 0x7b40
    v1 = v1 - a0;                                               // 0x00588208: subu $v1, $v1, $a0
    v1 = v1 << 2;                                               // 0x0058820c: sll $v1, $v1, 2
    s1 = v0 + v1;                                               // 0x00588210: addu $s1, $v0, $v1
    v0 = *(int8_t*)(s1);                                        // 0x00588214: lb $v0, 0($s1)
    if (v0 != 0) goto label_0x588228;                           // 0x00588218: bnez $v0, 0x588228
    v0 = 0;                                                     // 0x0058821c: move $v0, $zero
    goto label_0x588328;                                        // 0x00588220: b 0x588328
    ra = *(int64_t*)((sp) + 0x40);                              // 0x00588224: ld $ra, 0x40($sp)
label_0x588228:
    v0 = *(uint16_t*)((s1) + 0x28);                             // 0x00588228: lhu $v0, 0x28($s1)
    if (v0 == 0) goto label_0x588324;                           // 0x0058822c: beqz $v0, 0x588324
    v0 = s2;                                                    // 0x00588230: move $v0, $s2
    func_00588c60();  // 588c60                                 // 0x00588234: jal 0x588c60
    a0 = s1;                                                    // 0x00588238: move $a0, $s1
    v1 = *(int32_t*)(v0);                                       // 0x0058823c: lw $v1, 0($v0)
    v0 = v1 & 0xc01;                                            // 0x00588240: andi $v0, $v1, 0xc01
    if (v0 == 0) goto label_0x588320;                           // 0x00588244: beqz $v0, 0x588320
    /* nop */                                                   // 0x00588248: nop 
    v0 = 0x10 << 16;                                            // 0x0058824c: lui $v0, 0x10
    v0 = v1 & v0;                                               // 0x00588250: and $v0, $v1, $v0
    if (v0 == 0) goto label_0x588320;                           // 0x00588254: beqz $v0, 0x588320
    a0 = s0 & 0xff;                                             // 0x00588258: andi $a0, $s0, 0xff
    v0 = 0x39 << 16;                                            // 0x0058825c: lui $v0, 0x39
    v1 = a0 << 4;                                               // 0x00588260: sll $v1, $a0, 4
    v0 = 0x00397b40;  // v0 + 0x7b40                            // 0x00588264: addiu $v0, $v0, 0x7b40
    v1 = v1 - a0;                                               // 0x00588268: subu $v1, $v1, $a0
    v1 = v1 << 2;                                               // 0x0058826c: sll $v1, $v1, 2
    s0 = v0 + v1;                                               // 0x00588270: addu $s0, $v0, $v1
    v0 = *(int8_t*)(s0);                                        // 0x00588274: lb $v0, 0($s0)
    if (v0 == 0) goto label_0x588320;                           // 0x00588278: beqz $v0, 0x588320
    /* nop */                                                   // 0x0058827c: nop 
    v0 = *(uint16_t*)((s0) + 0x28);                             // 0x00588280: lhu $v0, 0x28($s0)
    if (v0 == 0) goto label_0x588320;                           // 0x00588284: beqz $v0, 0x588320
    a0 = s1;                                                    // 0x00588288: move $a0, $s1
    a1 = s0;                                                    // 0x0058828c: move $a1, $s0
    func_00588790();  // 588790                                 // 0x00588290: jal 0x588790
    a2 = sp + 0x5e;                                             // 0x00588294: addiu $a2, $sp, 0x5e
    v1 = (int64_t)v0 << 0x30;                                   // 0x00588298: dsll32 $v1, $v0, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x0058829c: dsra32 $v1, $v1, 0x10
    v0 = 0xd;                                                   // 0x005882a0: addiu $v0, $zero, 0xd
    if (v1 != v0) goto label_0x5882c0;                          // 0x005882a4: bne $v1, $v0, 0x5882c0
    a0 = s1;                                                    // 0x005882a8: move $a0, $s1
    func_00587a70();  // 587a70                                 // 0x005882ac: jal 0x587a70
    a1 = s0;                                                    // 0x005882b0: move $a1, $s0
    s2 = (int64_t)v0 << 0x38;                                   // 0x005882b4: dsll32 $s2, $v0, 0x18
    goto label_0x588320;                                        // 0x005882b8: b 0x588320
    s2 = (int64_t)s2 >> 0x38;                                   // 0x005882bc: dsra32 $s2, $s2, 0x18
label_0x5882c0:
    v0 = 0xb;                                                   // 0x005882c0: addiu $v0, $zero, 0xb
    if (v1 != v0) goto label_0x5882e4;                          // 0x005882c4: bne $v1, $v0, 0x5882e4
    v0 = 0xc;                                                   // 0x005882c8: addiu $v0, $zero, 0xc
    a0 = s1;                                                    // 0x005882cc: move $a0, $s1
    func_00587a50();  // 587a50                                 // 0x005882d0: jal 0x587a50
    a1 = s0;                                                    // 0x005882d4: move $a1, $s0
    s2 = (int64_t)v0 << 0x38;                                   // 0x005882d8: dsll32 $s2, $v0, 0x18
    goto label_0x588320;                                        // 0x005882dc: b 0x588320
    s2 = (int64_t)s2 >> 0x38;                                   // 0x005882e0: dsra32 $s2, $s2, 0x18
label_0x5882e4:
    if (v1 != v0) goto label_0x588300;                          // 0x005882e4: bne $v1, $v0, 0x588300
    a0 = s0;                                                    // 0x005882e8: move $a0, $s0
    func_00587a50();  // 587a50                                 // 0x005882ec: jal 0x587a50
    a1 = s1;                                                    // 0x005882f0: move $a1, $s1
    s2 = (int64_t)v0 << 0x38;                                   // 0x005882f4: dsll32 $s2, $v0, 0x18
    goto label_0x588320;                                        // 0x005882f8: b 0x588320
    s2 = (int64_t)s2 >> 0x38;                                   // 0x005882fc: dsra32 $s2, $s2, 0x18
label_0x588300:
    v0 = 1;                                                     // 0x00588300: addiu $v0, $zero, 1
    if (v1 != v0) goto label_0x588320;                          // 0x00588304: bne $v1, $v0, 0x588320
    a0 = s1;                                                    // 0x00588308: move $a0, $s1
    a1 = s0;                                                    // 0x0058830c: move $a1, $s0
    func_00588340();  // 588340                                 // 0x00588310: jal 0x588340
    a2 = s3;                                                    // 0x00588314: move $a2, $s3
    s2 = (int64_t)v0 << 0x38;                                   // 0x00588318: dsll32 $s2, $v0, 0x18
    s2 = (int64_t)s2 >> 0x38;                                   // 0x0058831c: dsra32 $s2, $s2, 0x18
label_0x588320:
    v0 = s2;                                                    // 0x00588320: move $v0, $s2
label_0x588324:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x00588324: ld $ra, 0x40($sp)
label_0x588328:
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x00588328: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0058832c: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00588330: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00588334: lq $s0, 0($sp)
    return;                                                     // 0x00588338: jr $ra
    sp = sp + 0x60;                                             // 0x0058833c: addiu $sp, $sp, 0x60
}