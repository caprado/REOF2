void func_005c34d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    int64_t hi1, lo1;                                           // MMI pipeline 1 multiply/divide registers
    
    sp = sp + -0x80;                                            // 0x005c34d0: addiu $sp, $sp, -0x80
    a3 = 0;                                                     // 0x005c34d4: move $a3, $zero
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x005c34d8: sd $ra, 0x20($sp)
    t0 = 0x2710;                                                // 0x005c34dc: addiu $t0, $zero, 0x2710
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005c34e0: sq $s1, 0x10($sp)
    t1 = 0;                                                     // 0x005c34e4: move $t1, $zero
    *(vec128_t*)(sp) = s0;                                      // 0x005c34e8: sq $s0, 0($sp)
    s1 = a1;                                                    // 0x005c34ec: move $s1, $a1
    s0 = a2;                                                    // 0x005c34f0: move $s0, $a2
    a2 = 0;                                                     // 0x005c34f4: move $a2, $zero
    v1 = 0xa;                                                   // 0x005c34f8: addiu $v1, $zero, 0xa
label_0x5c34fc:
    v0 = *(uint16_t*)(a0);                                      // 0x005c34fc: lhu $v0, 0($a0)
    a1 = t1 + sp;                                               // 0x005c3500: addu $a1, $t1, $sp
    a1 = a1 + 0x78;                                             // 0x005c3504: addiu $a1, $a1, 0x78
    lo = v0 / t0; hi = v0 % t0;                                 // 0x005c3508: div $zero, $v0, $t0
    /* nop */                                                   // 0x005c350c: nop 
    /* nop */                                                   // 0x005c3510: nop 
    v0 = lo;                                                    // 0x005c3514: mflo $v0
    lo = v0 / v1; hi = v0 % v1;                                 // 0x005c3518: div $zero, $v0, $v1
    lo1 = t0 / v1; hi1 = t0 % v1;                               // 0x005c351c: div1 $zero, $t0, $v1
    /* nop */                                                   // 0x005c3520: nop 
    /* nop */                                                   // 0x005c3524: nop 
    v0 = hi;                                                    // 0x005c3528: mfhi $v0
    t0 = lo1;                                                   // 0x005c352c: mflo1 $t0
    *(uint8_t*)(a1) = v0;                                       // 0x005c3530: sb $v0, 0($a1)
    v0 = *(int8_t*)(a1);                                        // 0x005c3534: lb $v0, 0($a1)
    if (v0 == 0) goto label_0x5c3544;                           // 0x005c3538: beqz $v0, 0x5c3544
    /* nop */                                                   // 0x005c353c: nop 
    a3 = 1;                                                     // 0x005c3540: addiu $a3, $zero, 1
label_0x5c3544:
    if (a3 == 0) goto label_0x5c3550;                           // 0x005c3544: beqz $a3, 0x5c3550
    /* nop */                                                   // 0x005c3548: nop 
    a2 = a2 + 1;                                                // 0x005c354c: addiu $a2, $a2, 1
label_0x5c3550:
    t1 = t1 + 1;                                                // 0x005c3550: addiu $t1, $t1, 1
    v0 = (t1 < 5) ? 1 : 0;                                      // 0x005c3554: slti $v0, $t1, 5
    if (v0 != 0) goto label_0x5c34fc;                           // 0x005c3558: bnez $v0, 0x5c34fc
    /* nop */                                                   // 0x005c355c: nop 
    if (a2 != 0) goto label_0x5c356c;                           // 0x005c3560: bnez $a2, 0x5c356c
    /* nop */                                                   // 0x005c3564: nop 
    a2 = a2 + 1;                                                // 0x005c3568: addiu $a2, $a2, 1
label_0x5c356c:
    v1 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c356c: lw $v1, -0x5c20($gp)
    v0 = *(int8_t*)((v1) + 0x41);                               // 0x005c3570: lb $v0, 0x41($v1)
    if (v0 == 0) goto label_0x5c358c;                           // 0x005c3574: beqz $v0, 0x5c358c
    v0 = 0x12;                                                  // 0x005c3578: addiu $v0, $zero, 0x12
    v0 = *(int32_t*)((v1) + 0x44);                              // 0x005c357c: lw $v0, 0x44($v1)
    if (v0 == a0) goto label_0x5c35d8;                          // 0x005c3580: beq $v0, $a0, 0x5c35d8
    /* nop */                                                   // 0x005c3584: nop 
    v0 = 0x12;                                                  // 0x005c3588: addiu $v0, $zero, 0x12
label_0x5c358c:
    a1 = 0;                                                     // 0x005c358c: move $a1, $zero
    a2 = v0 - a2;                                               // 0x005c3590: subu $a2, $v0, $a2
    goto label_0x5c35a8;                                        // 0x005c3594: b 0x5c35a8
    v1 = 0x20;                                                  // 0x005c3598: addiu $v1, $zero, 0x20
label_0x5c359c:
    v0 = a1 + sp;                                               // 0x005c359c: addu $v0, $a1, $sp
    *(uint8_t*)((v0) + 0x30) = v1;                              // 0x005c35a0: sb $v1, 0x30($v0)
    a1 = a1 + 1;                                                // 0x005c35a4: addiu $a1, $a1, 1
label_0x5c35a8:
    v0 = (a1 < a2) ? 1 : 0;                                     // 0x005c35a8: slt $v0, $a1, $a2
    /* nop */                                                   // 0x005c35ac: nop 
    if (v0 != 0) goto label_0x5c359c;                           // 0x005c35b0: bnez $v0, 0x5c359c
    /* nop */                                                   // 0x005c35b4: nop 
    v0 = a2 + sp;                                               // 0x005c35b8: addu $v0, $a2, $sp
    a1 = 0x60 << 16;                                            // 0x005c35bc: lui $a1, 0x60
    a2 = *(uint16_t*)(a0);                                      // 0x005c35c0: lhu $a2, 0($a0)
    a1 = 0x005fc680;  // a1 + -0x3980                           // 0x005c35c4: addiu $a1, $a1, -0x3980
    func_0010a4d8();  // 10a4d8                                 // 0x005c35c8: jal 0x10a4d8
    a0 = v0 + 0x30;                                             // 0x005c35cc: addiu $a0, $v0, 0x30
    goto label_0x5c3634;                                        // 0x005c35d0: b 0x5c3634
    a0 = s1;                                                    // 0x005c35d4: move $a0, $s1
label_0x5c35d8:
    a0 = 0xc;                                                   // 0x005c35d8: addiu $a0, $zero, 0xc
    v1 = 0x20;                                                  // 0x005c35dc: addiu $v1, $zero, 0x20
label_0x5c35e0:
    v0 = a0 + sp;                                               // 0x005c35e0: addu $v0, $a0, $sp
    a0 = a0 + -1;                                               // 0x005c35e4: addiu $a0, $a0, -1
    *(uint8_t*)((v0) + 0x30) = v1;                              // 0x005c35e8: sb $v1, 0x30($v0)
    /* nop */                                                   // 0x005c35ec: nop 
    /* nop */                                                   // 0x005c35f0: nop 
    if (a0 >= 0) goto label_0x5c35e0;                           // 0x005c35f4: bgez $a0, 0x5c35e0
    /* nop */                                                   // 0x005c35f8: nop 
    a1 = 0xd;                                                   // 0x005c35fc: addiu $a1, $zero, 0xd
    a2 = 0;                                                     // 0x005c3600: move $a2, $zero
label_0x5c3604:
    v0 = a2 + sp;                                               // 0x005c3604: addu $v0, $a2, $sp
    v1 = a1 + sp;                                               // 0x005c3608: addu $v1, $a1, $sp
    a0 = *(int8_t*)((v0) + 0x78);                               // 0x005c360c: lb $a0, 0x78($v0)
    a2 = a2 + 1;                                                // 0x005c3610: addiu $a2, $a2, 1
    a1 = a1 + 1;                                                // 0x005c3614: addiu $a1, $a1, 1
    a0 = a0 + 0x30;                                             // 0x005c3618: addiu $a0, $a0, 0x30
    v0 = (a2 < 5) ? 1 : 0;                                      // 0x005c361c: slti $v0, $a2, 5
    if (v0 != 0) goto label_0x5c3604;                           // 0x005c3620: bnez $v0, 0x5c3604
    *(uint8_t*)((v1) + 0x30) = a0;                              // 0x005c3624: sb $a0, 0x30($v1)
    v0 = a1 + sp;                                               // 0x005c3628: addu $v0, $a1, $sp
    *(uint8_t*)((v0) + 0x30) = 0;                               // 0x005c362c: sb $zero, 0x30($v0)
    a0 = s1;                                                    // 0x005c3630: move $a0, $s1
label_0x5c3634:
    a1 = s0;                                                    // 0x005c3634: move $a1, $s0
    func_005c43f0();  // 5c43f0                                 // 0x005c3638: jal 0x5c43f0
    a2 = sp + 0x30;                                             // 0x005c363c: addiu $a2, $sp, 0x30
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005c3640: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005c3644: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005c3648: lq $s0, 0($sp)
    return;                                                     // 0x005c364c: jr $ra
    sp = sp + 0x80;                                             // 0x005c3650: addiu $sp, $sp, 0x80
}