void func_0066d180() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x0066d180: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x0066d184: sd $ra, 0($sp)
    a1 = *(int8_t*)(a0);                                        // 0x0066d188: lb $a1, 0($a0)
    if (a1 < 0) goto label_0x66d1a4;                            // 0x0066d18c: bltz $a1, 0x66d1a4
    v0 = *(int16_t*)((a0) + 4);                                 // 0x0066d190: lh $v0, 4($a0)
    v0 = (int64_t)v0 << 0x30;                                   // 0x0066d194: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x0066d198: dsra32 $v0, $v0, 0x10
    if (v0 >= 0) goto label_0x66d1ac;                           // 0x0066d19c: bgez $v0, 0x66d1ac
    /* nop */                                                   // 0x0066d1a0: nop 
label_0x66d1a4:
    goto label_0x66d2a8;                                        // 0x0066d1a4: b 0x66d2a8
    v0 = 0;                                                     // 0x0066d1a8: move $v0, $zero
label_0x66d1ac:
    v1 = g_0024afcc;  // Global at 0x0024afcc (gp-0x6124)       // 0x0066d1ac: lb $v1, -0x6124($gp)
    at = (a1 < v1) ? 1 : 0;                                     // 0x0066d1b0: slt $at, $a1, $v1
    if (at == 0) goto label_0x66d2a4;                           // 0x0066d1b4: beqz $at, 0x66d2a4
    a0 = a1 << 4;                                               // 0x0066d1b8: sll $a0, $a1, 4
    v1 = 0x48 << 16;                                            // 0x0066d1bc: lui $v1, 0x48
    a0 = a0 + a1;                                               // 0x0066d1c0: addu $a0, $a0, $a1
    v1 = 0x0047bd30;  // v1 + -0x42d0                           // 0x0066d1c4: addiu $v1, $v1, -0x42d0
    a0 = a0 << 8;                                               // 0x0066d1c8: sll $a0, $a0, 8
    a0 = v1 + a0;                                               // 0x0066d1cc: addu $a0, $v1, $a0
    v1 = *(int8_t*)(a0);                                        // 0x0066d1d0: lb $v1, 0($a0)
    if (v1 != 0) goto label_0x66d1e4;                           // 0x0066d1d4: bnez $v1, 0x66d1e4
    v1 = (v0 < 0x190) ? 1 : 0;                                  // 0x0066d1d8: slti $v1, $v0, 0x190
    goto label_0x66d2a8;                                        // 0x0066d1dc: b 0x66d2a8
    v0 = 0;                                                     // 0x0066d1e0: move $v0, $zero
label_0x66d1e4:
    if (v1 != 0) goto label_0x66d254;                           // 0x0066d1e4: bnez $v1, 0x66d254
    a2 = 0x39 << 16;                                            // 0x0066d1e8: lui $a2, 0x39
    at = (v0 < 0x1a2) ? 1 : 0;                                  // 0x0066d1ec: slti $at, $v0, 0x1a2
    if (at == 0) goto label_0x66d258;                           // 0x0066d1f0: beqz $at, 0x66d258
    a3 = 0;                                                     // 0x0066d1f4: move $a3, $zero
    a2 = 0x39 << 16;                                            // 0x0066d1f8: lui $a2, 0x39
    a3 = 0;                                                     // 0x0066d1fc: move $a3, $zero
    goto label_0x66d240;                                        // 0x0066d200: b 0x66d240
    a2 = 0x00397b40;  // a2 + 0x7b40                            // 0x0066d204: addiu $a2, $a2, 0x7b40
label_0x66d208:
    a1 = *(uint8_t*)((v1) + 0xc98);                             // 0x0066d208: lbu $a1, 0xc98($v1)
    if (a1 == 0) goto label_0x66d23c;                           // 0x0066d20c: beqz $a1, 0x66d23c
    v1 = a1 << 4;                                               // 0x0066d210: sll $v1, $a1, 4
    v1 = v1 - a1;                                               // 0x0066d214: subu $v1, $v1, $a1
    v1 = v1 << 2;                                               // 0x0066d218: sll $v1, $v1, 2
    v1 = a2 + v1;                                               // 0x0066d21c: addu $v1, $a2, $v1
    v1 = *(uint16_t*)((v1) + 6);                                // 0x0066d220: lhu $v1, 6($v1)
    if (v0 != v1) goto label_0x66d23c;                          // 0x0066d224: bne $v0, $v1, 0x66d23c
    /* nop */                                                   // 0x0066d228: nop 
    func_0063ab30();  // 63ab30                                 // 0x0066d22c: jal 0x63ab30
    /* nop */                                                   // 0x0066d230: nop 
    goto label_0x66d2a8;                                        // 0x0066d234: b 0x66d2a8
    v0 = 0;                                                     // 0x0066d238: move $v0, $zero
label_0x66d23c:
    a3 = a3 + 1;                                                // 0x0066d23c: addiu $a3, $a3, 1
label_0x66d240:
    v1 = (a3 < 0x20) ? 1 : 0;                                   // 0x0066d240: slti $v1, $a3, 0x20
    if (v1 != 0) goto label_0x66d208;                           // 0x0066d244: bnez $v1, 0x66d208
    v1 = a0 + a3;                                               // 0x0066d248: addu $v1, $a0, $a3
    goto label_0x66d2a4;                                        // 0x0066d24c: b 0x66d2a4
    /* nop */                                                   // 0x0066d250: nop 
label_0x66d254:
    a3 = 0;                                                     // 0x0066d254: move $a3, $zero
label_0x66d258:
    goto label_0x66d298;                                        // 0x0066d258: b 0x66d298
    a2 = 0x00397b40;  // a2 + 0x7b40                            // 0x0066d25c: addiu $a2, $a2, 0x7b40
label_0x66d260:
    a1 = *(uint8_t*)((v1) + 0xc94);                             // 0x0066d260: lbu $a1, 0xc94($v1)
    if (a1 == 0) goto label_0x66d294;                           // 0x0066d264: beqz $a1, 0x66d294
    v1 = a1 << 4;                                               // 0x0066d268: sll $v1, $a1, 4
    v1 = v1 - a1;                                               // 0x0066d26c: subu $v1, $v1, $a1
    v1 = v1 << 2;                                               // 0x0066d270: sll $v1, $v1, 2
    v1 = a2 + v1;                                               // 0x0066d274: addu $v1, $a2, $v1
    v1 = *(uint16_t*)((v1) + 6);                                // 0x0066d278: lhu $v1, 6($v1)
    if (v0 != v1) goto label_0x66d294;                          // 0x0066d27c: bne $v0, $v1, 0x66d294
    /* nop */                                                   // 0x0066d280: nop 
    func_0063ab30();  // 63ab30                                 // 0x0066d284: jal 0x63ab30
    /* nop */                                                   // 0x0066d288: nop 
    goto label_0x66d2a4;                                        // 0x0066d28c: b 0x66d2a4
    /* nop */                                                   // 0x0066d290: nop 
label_0x66d294:
    a3 = a3 + 1;                                                // 0x0066d294: addiu $a3, $a3, 1
label_0x66d298:
    v1 = (a3 < 4) ? 1 : 0;                                      // 0x0066d298: slti $v1, $a3, 4
    if (v1 != 0) goto label_0x66d260;                           // 0x0066d29c: bnez $v1, 0x66d260
    v1 = a0 + a3;                                               // 0x0066d2a0: addu $v1, $a0, $a3
label_0x66d2a4:
    v0 = 0;                                                     // 0x0066d2a4: move $v0, $zero
label_0x66d2a8:
    ra = *(int64_t*)(sp);                                       // 0x0066d2a8: ld $ra, 0($sp)
    return;                                                     // 0x0066d2ac: jr $ra
    sp = sp + 0x10;                                             // 0x0066d2b0: addiu $sp, $sp, 0x10
}