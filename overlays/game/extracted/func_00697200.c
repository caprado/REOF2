void func_00697200() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00697200: addiu $sp, $sp, -0x30
    v0 = 0x76 << 16;                                            // 0x00697204: lui $v0, 0x76
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00697208: sd $ra, 0x20($sp)
    v0 = 0x00760672;  // v0 + 0x672                             // 0x0069720c: addiu $v0, $v0, 0x672
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00697210: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00697214: sq $s0, 0($sp)
    s0 = a0;                                                    // 0x00697218: move $s0, $a0
    a0 = *(uint8_t*)((a0) + 0xbb0);                             // 0x0069721c: lbu $a0, 0xbb0($a0)
    v1 = a0 << 1;                                               // 0x00697220: sll $v1, $a0, 1
    v1 = v1 + a0;                                               // 0x00697224: addu $v1, $v1, $a0
    v1 = v1 << 5;                                               // 0x00697228: sll $v1, $v1, 5
    v0 = v0 + v1;                                               // 0x0069722c: addu $v0, $v0, $v1
    func_001afb40();  // 1afb40                                 // 0x00697230: jal 0x1afb40
    s1 = *(uint8_t*)(v0);                                       // 0x00697234: lbu $s1, 0($v0)
    if (v0 != 0) goto label_0x697244;                           // 0x00697238: bnez $v0, 0x697244
    /* nop */                                                   // 0x0069723c: nop 
    s1 = 0;                                                     // 0x00697240: move $s1, $zero
label_0x697244:
    a0 = *(uint8_t*)((s0) + 0xbbc);                             // 0x00697244: lbu $a0, 0xbbc($s0)
    t0 = 2;                                                     // 0x00697248: addiu $t0, $zero, 2
    if (a0 == t0) goto label_0x697390;                          // 0x0069724c: beq $a0, $t0, 0x697390
    a1 = s1 & 0xff;                                             // 0x00697250: andi $a1, $s1, 0xff
    a3 = 1;                                                     // 0x00697254: addiu $a3, $zero, 1
    if (a0 == a3) goto label_0x6972c8;                          // 0x00697258: beq $a0, $a3, 0x6972c8
    a2 = s1 & 0xff;                                             // 0x0069725c: andi $a2, $s1, 0xff
    v1 = 4;                                                     // 0x00697260: addiu $v1, $zero, 4
    if (a0 == v1) goto label_0x69727c;                          // 0x00697264: beq $a0, $v1, 0x69727c
    a1 = s1 & 0xff;                                             // 0x00697268: andi $a1, $s1, 0xff
    if (a0 == 0) goto label_0x69727c;                           // 0x0069726c: beqz $a0, 0x69727c
    /* nop */                                                   // 0x00697270: nop 
    goto label_0x6973d8;                                        // 0x00697274: b 0x6973d8
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00697278: ld $ra, 0x20($sp)
label_0x69727c:
    v1 = 0x74 << 16;                                            // 0x0069727c: lui $v1, 0x74
    a0 = a1 << 2;                                               // 0x00697280: sll $a0, $a1, 2
    v1 = 0x0073c220;  // v1 + -0x3de0                           // 0x00697284: addiu $v1, $v1, -0x3de0
    a0 = a0 + a1;                                               // 0x00697288: addu $a0, $a0, $a1
    a3 = 0;                                                     // 0x0069728c: move $a3, $zero
    a2 = v1 + a0;                                               // 0x00697290: addu $a2, $v1, $a0
label_0x697294:
    a0 = (int64_t)a3 << 0x30;                                   // 0x00697294: dsll32 $a0, $a3, 0x10
    v1 = a3 + 1;                                                // 0x00697298: addiu $v1, $a3, 1
    a3 = (int64_t)v1 << 0x30;                                   // 0x0069729c: dsll32 $a3, $v1, 0x10
    a0 = (int64_t)a0 >> 0x30;                                   // 0x006972a0: dsra32 $a0, $a0, 0x10
    v1 = a2 + a0;                                               // 0x006972a4: addu $v1, $a2, $a0
    a3 = (int64_t)a3 >> 0x30;                                   // 0x006972a8: dsra32 $a3, $a3, 0x10
    a1 = *(uint8_t*)(v1);                                       // 0x006972ac: lbu $a1, 0($v1)
    a0 = s0 + a0;                                               // 0x006972b0: addu $a0, $s0, $a0
    v1 = (a3 < 4) ? 1 : 0;                                      // 0x006972b4: slti $v1, $a3, 4
    if (v1 != 0) goto label_0x697294;                           // 0x006972b8: bnez $v1, 0x697294
    *(uint8_t*)((a0) + 0xbce) = a1;                             // 0x006972bc: sb $a1, 0xbce($a0)
    goto label_0x6973d4;                                        // 0x006972c0: b 0x6973d4
    /* nop */                                                   // 0x006972c4: nop 
label_0x6972c8:
    a0 = 0x74 << 16;                                            // 0x006972c8: lui $a0, 0x74
    a1 = a2 << 2;                                               // 0x006972cc: sll $a1, $a2, 2
    a0 = 0x0073c248;  // a0 + -0x3db8                           // 0x006972d0: addiu $a0, $a0, -0x3db8
    a1 = a1 + a2;                                               // 0x006972d4: addu $a1, $a1, $a2
    v1 = 4;                                                     // 0x006972d8: addiu $v1, $zero, 4
    a0 = a0 + a1;                                               // 0x006972dc: addu $a0, $a0, $a1
    a0 = *(uint8_t*)(a0);                                       // 0x006972e0: lbu $a0, 0($a0)
    if (a0 != v1) goto label_0x697350;                          // 0x006972e4: bne $a0, $v1, 0x697350
    v1 = 0x74 << 16;                                            // 0x006972e8: lui $v1, 0x74
    v1 = 0x74 << 16;                                            // 0x006972ec: lui $v1, 0x74
    *(uint8_t*)((s0) + 0xbbc) = t0;                             // 0x006972f0: sb $t0, 0xbbc($s0)
    a2 = (int64_t)a3 << 0x30;                                   // 0x006972f4: dsll32 $a2, $a3, 0x10
    v1 = 0x0073c220;  // v1 + -0x3de0                           // 0x006972f8: addiu $v1, $v1, -0x3de0
    a2 = (int64_t)a2 >> 0x30;                                   // 0x006972fc: dsra32 $a2, $a2, 0x10
    t0 = 0;                                                     // 0x00697300: move $t0, $zero
    a3 = v1 + a1;                                               // 0x00697304: addu $a3, $v1, $a1
label_0x697308:
    a0 = (int64_t)a2 << 0x30;                                   // 0x00697308: dsll32 $a0, $a2, 0x10
    v1 = (int64_t)t0 << 0x30;                                   // 0x0069730c: dsll32 $v1, $t0, 0x10
    a0 = (int64_t)a0 >> 0x30;                                   // 0x00697310: dsra32 $a0, $a0, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x00697314: dsra32 $v1, $v1, 0x10
    a1 = a3 + a0;                                               // 0x00697318: addu $a1, $a3, $a0
    a0 = s0 + v1;                                               // 0x0069731c: addu $a0, $s0, $v1
    a1 = *(uint8_t*)((a1) + 0x28);                              // 0x00697320: lbu $a1, 0x28($a1)
    v1 = a2 + 1;                                                // 0x00697324: addiu $v1, $a2, 1
    a2 = (int64_t)v1 << 0x30;                                   // 0x00697328: dsll32 $a2, $v1, 0x10
    v1 = t0 + 1;                                                // 0x0069732c: addiu $v1, $t0, 1
    a2 = (int64_t)a2 >> 0x30;                                   // 0x00697330: dsra32 $a2, $a2, 0x10
    t0 = (int64_t)v1 << 0x30;                                   // 0x00697334: dsll32 $t0, $v1, 0x10
    v1 = (a2 < 5) ? 1 : 0;                                      // 0x00697338: slti $v1, $a2, 5
    t0 = (int64_t)t0 >> 0x30;                                   // 0x0069733c: dsra32 $t0, $t0, 0x10
    if (v1 != 0) goto label_0x697308;                           // 0x00697340: bnez $v1, 0x697308
    *(uint8_t*)((a0) + 0xbce) = a1;                             // 0x00697344: sb $a1, 0xbce($a0)
    goto label_0x6973d4;                                        // 0x00697348: b 0x6973d4
    /* nop */                                                   // 0x0069734c: nop 
label_0x697350:
    a2 = 0;                                                     // 0x00697350: move $a2, $zero
    v1 = 0x0073c220;  // v1 + -0x3de0                           // 0x00697354: addiu $v1, $v1, -0x3de0
    a3 = v1 + a1;                                               // 0x00697358: addu $a3, $v1, $a1
label_0x69735c:
    a0 = (int64_t)a2 << 0x30;                                   // 0x0069735c: dsll32 $a0, $a2, 0x10
    v1 = a2 + 1;                                                // 0x00697360: addiu $v1, $a2, 1
    a2 = (int64_t)v1 << 0x30;                                   // 0x00697364: dsll32 $a2, $v1, 0x10
    a0 = (int64_t)a0 >> 0x30;                                   // 0x00697368: dsra32 $a0, $a0, 0x10
    v1 = a3 + a0;                                               // 0x0069736c: addu $v1, $a3, $a0
    a2 = (int64_t)a2 >> 0x30;                                   // 0x00697370: dsra32 $a2, $a2, 0x10
    a1 = *(uint8_t*)((v1) + 0x28);                              // 0x00697374: lbu $a1, 0x28($v1)
    a0 = s0 + a0;                                               // 0x00697378: addu $a0, $s0, $a0
    v1 = (a2 < 4) ? 1 : 0;                                      // 0x0069737c: slti $v1, $a2, 4
    if (v1 != 0) goto label_0x69735c;                           // 0x00697380: bnez $v1, 0x69735c
    *(uint8_t*)((a0) + 0xbce) = a1;                             // 0x00697384: sb $a1, 0xbce($a0)
    goto label_0x6973d4;                                        // 0x00697388: b 0x6973d4
    /* nop */                                                   // 0x0069738c: nop 
label_0x697390:
    v1 = 0x74 << 16;                                            // 0x00697390: lui $v1, 0x74
    a0 = a1 << 2;                                               // 0x00697394: sll $a0, $a1, 2
    v1 = 0x0073c220;  // v1 + -0x3de0                           // 0x00697398: addiu $v1, $v1, -0x3de0
    a0 = a0 + a1;                                               // 0x0069739c: addu $a0, $a0, $a1
    a2 = 0;                                                     // 0x006973a0: move $a2, $zero
    a3 = v1 + a0;                                               // 0x006973a4: addu $a3, $v1, $a0
label_0x6973a8:
    a0 = (int64_t)a2 << 0x30;                                   // 0x006973a8: dsll32 $a0, $a2, 0x10
    v1 = a2 + 1;                                                // 0x006973ac: addiu $v1, $a2, 1
    a2 = (int64_t)v1 << 0x30;                                   // 0x006973b0: dsll32 $a2, $v1, 0x10
    a0 = (int64_t)a0 >> 0x30;                                   // 0x006973b4: dsra32 $a0, $a0, 0x10
    v1 = a3 + a0;                                               // 0x006973b8: addu $v1, $a3, $a0
    a2 = (int64_t)a2 >> 0x30;                                   // 0x006973bc: dsra32 $a2, $a2, 0x10
    a1 = *(uint8_t*)((v1) + 0x50);                              // 0x006973c0: lbu $a1, 0x50($v1)
    a0 = s0 + a0;                                               // 0x006973c4: addu $a0, $s0, $a0
    v1 = (a2 < 4) ? 1 : 0;                                      // 0x006973c8: slti $v1, $a2, 4
    if (v1 != 0) goto label_0x6973a8;                           // 0x006973cc: bnez $v1, 0x6973a8
    *(uint8_t*)((a0) + 0xbce) = a1;                             // 0x006973d0: sb $a1, 0xbce($a0)
label_0x6973d4:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006973d4: ld $ra, 0x20($sp)
label_0x6973d8:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006973d8: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006973dc: lq $s0, 0($sp)
    return;                                                     // 0x006973e0: jr $ra
    sp = sp + 0x30;                                             // 0x006973e4: addiu $sp, $sp, 0x30
}