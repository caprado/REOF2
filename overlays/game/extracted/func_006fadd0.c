void func_006fadd0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006fadd0: addiu $sp, $sp, -0x10
    v1 = 0x48 << 16;                                            // 0x006fadd4: lui $v1, 0x48
    *(uint64_t*)(sp) = ra;                                      // 0x006fadd8: sd $ra, 0($sp)
    v1 = 0x0047bd30;  // v1 + -0x42d0                           // 0x006faddc: addiu $v1, $v1, -0x42d0
    a2 = *(uint8_t*)((a0) + 0x100);                             // 0x006fade0: lbu $a2, 0x100($a0)
    a1 = a2 << 4;                                               // 0x006fade4: sll $a1, $a2, 4
    a1 = a1 + a2;                                               // 0x006fade8: addu $a1, $a1, $a2
    a1 = a1 << 8;                                               // 0x006fadec: sll $a1, $a1, 8
    v1 = v1 + a1;                                               // 0x006fadf0: addu $v1, $v1, $a1
    v1 = *(uint8_t*)((v1) + 0xbb4);                             // 0x006fadf4: lbu $v1, 0xbb4($v1)
    if (v1 == 0) goto label_0x6fae10;                           // 0x006fadf8: beqz $v1, 0x6fae10
    at = 0x31 << 16;                                            // 0x006fadfc: lui $at, 0x31
    func_0058e1a0();  // 58e1a0                                 // 0x006fae00: jal 0x58e1a0
    /* nop */                                                   // 0x006fae04: nop 
    goto label_0x6fb018;                                        // 0x006fae08: b 0x6fb018
    ra = *(int64_t*)(sp);                                       // 0x006fae0c: ld $ra, 0($sp)
label_0x6fae10:
    a3 = 0x75 << 16;                                            // 0x006fae10: lui $a3, 0x75
    a2 = g_003137bc;  // Global at 0x003137bc                   // 0x006fae14: lhu $a2, 0x37bc($at)
    a3 = 0x0074eeb0;  // a3 + -0x1150                           // 0x006fae18: addiu $a3, $a3, -0x1150
    goto label_0x6fae40;                                        // 0x006fae1c: b 0x6fae40
    v1 = -1;                                                    // 0x006fae20: addiu $v1, $zero, -1
label_0x6fae24:
    if (a1 != v1) goto label_0x6fae3c;                          // 0x006fae24: bne $a1, $v1, 0x6fae3c
    /* nop */                                                   // 0x006fae28: nop 
    func_0058e1a0();  // 58e1a0                                 // 0x006fae2c: jal 0x58e1a0
    /* nop */                                                   // 0x006fae30: nop 
    goto label_0x6fb014;                                        // 0x006fae34: b 0x6fb014
    /* nop */                                                   // 0x006fae38: nop 
label_0x6fae3c:
    a3 = a3 + 5;                                                // 0x006fae3c: addiu $a3, $a3, 5
label_0x6fae40:
    a1 = *(int8_t*)(a3);                                        // 0x006fae40: lb $a1, 0($a3)
    if (a2 != a1) goto label_0x6fae24;                          // 0x006fae44: bne $a2, $a1, 0x6fae24
    /* nop */                                                   // 0x006fae48: nop 
    a2 = *(int8_t*)((a0) + 4);                                  // 0x006fae4c: lb $a2, 4($a0)
    a1 = 2;                                                     // 0x006fae50: addiu $a1, $zero, 2
    if (a2 == a1) goto label_0x6fb00c;                          // 0x006fae54: beq $a2, $a1, 0x6fb00c
    v1 = a0 + 0x20;                                             // 0x006fae58: addiu $v1, $a0, 0x20
    t0 = 1;                                                     // 0x006fae5c: addiu $t0, $zero, 1
    if (a2 == t0) goto label_0x6faf64;                          // 0x006fae60: beq $a2, $t0, 0x6faf64
    t1 = 0;                                                     // 0x006fae64: move $t1, $zero
    if (a2 == 0) goto label_0x6fae78;                           // 0x006fae68: beqz $a2, 0x6fae78
    /* nop */                                                   // 0x006fae6c: nop 
    goto label_0x6fb014;                                        // 0x006fae70: b 0x6fb014
    /* nop */                                                   // 0x006fae74: nop 
label_0x6fae78:
    *(uint8_t*)((a0) + 4) = t0;                                 // 0x006fae78: sb $t0, 4($a0)
    a1 = 0x3c;                                                  // 0x006fae7c: addiu $a1, $zero, 0x3c
    *(uint16_t*)((a0) + 0xc) = a1;                              // 0x006fae80: sh $a1, 0xc($a0)
    a1 = 0x3f80 << 16;                                          // 0x006fae84: lui $a1, 0x3f80
    FPU_F0 = a1;  // move to FPU (bit copy)                     // 0x006fae88: mtc1 $a1, $f0
    a1 = *(int16_t*)((a0) + 0xc);                               // 0x006fae8c: lh $a1, 0xc($a0)
    FPU_F1 = a1;  // move to FPU (bit copy)                     // 0x006fae90: mtc1 $a1, $f1
    /* nop */                                                   // 0x006fae94: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x006fae98: cvt.s.w $f1, $f1
    FPU_F0 = FPU_F0 / FPU_F1;                                   // 0x006fae9c: div.s $f0, $f0, $f1
    *(float*)((a0) + 0x30) = FPU_F0;  // Store float            // 0x006faea0: swc1 $f0, 0x30($a0)
    *(uint32_t*)((v1) + 0xc) = 0;                               // 0x006faea4: sw $zero, 0xc($v1)
    *(uint32_t*)((v1) + 8) = 0;                                 // 0x006faea8: sw $zero, 8($v1)
    *(uint32_t*)((v1) + 4) = 0;                                 // 0x006faeac: sw $zero, 4($v1)
    *(uint32_t*)(v1) = 0;                                       // 0x006faeb0: sw $zero, 0($v1)
    goto label_0x6faf10;                                        // 0x006faeb4: b 0x6faf10
    t0 = g_0024af94;  // Global at 0x0024af94 (gp-0x615c)       // 0x006faeb8: lw $t0, -0x615c($gp)
label_0x6faebc:
    a2 = *(uint8_t*)((t0) + 0x30);                              // 0x006faebc: lbu $a2, 0x30($t0)
    a1 = *(int8_t*)((a3) + 1);                                  // 0x006faec0: lb $a1, 1($a3)
    if (a2 != a1) goto label_0x6faed4;                          // 0x006faec4: bne $a2, $a1, 0x6faed4
    /* nop */                                                   // 0x006faec8: nop 
    goto label_0x6faf0c;                                        // 0x006faecc: b 0x6faf0c
    *(uint32_t*)(v1) = t0;                                      // 0x006faed0: sw $t0, 0($v1)
label_0x6faed4:
    a1 = *(int8_t*)((a3) + 2);                                  // 0x006faed4: lb $a1, 2($a3)
    if (a2 != a1) goto label_0x6faee8;                          // 0x006faed8: bne $a2, $a1, 0x6faee8
    /* nop */                                                   // 0x006faedc: nop 
    goto label_0x6faf0c;                                        // 0x006faee0: b 0x6faf0c
    *(uint32_t*)((v1) + 4) = t0;                                // 0x006faee4: sw $t0, 4($v1)
label_0x6faee8:
    a1 = *(int8_t*)((a3) + 3);                                  // 0x006faee8: lb $a1, 3($a3)
    if (a2 != a1) goto label_0x6faefc;                          // 0x006faeec: bne $a2, $a1, 0x6faefc
    /* nop */                                                   // 0x006faef0: nop 
    goto label_0x6faf0c;                                        // 0x006faef4: b 0x6faf0c
    *(uint32_t*)((v1) + 8) = t0;                                // 0x006faef8: sw $t0, 8($v1)
label_0x6faefc:
    a1 = *(int8_t*)((a3) + 4);                                  // 0x006faefc: lb $a1, 4($a3)
    if (a2 != a1) goto label_0x6faf0c;                          // 0x006faf00: bne $a2, $a1, 0x6faf0c
    /* nop */                                                   // 0x006faf04: nop 
    *(uint32_t*)((v1) + 0xc) = t0;                              // 0x006faf08: sw $t0, 0xc($v1)
label_0x6faf0c:
    t0 = *(int32_t*)((t0) + 0x1c);                              // 0x006faf0c: lw $t0, 0x1c($t0)
label_0x6faf10:
    if (t0 != 0) goto label_0x6faebc;                           // 0x006faf10: bnez $t0, 0x6faebc
    /* nop */                                                   // 0x006faf14: nop 
    t0 = 0;                                                     // 0x006faf18: move $t0, $zero
    a2 = 0x3f80 << 16;                                          // 0x006faf1c: lui $a2, 0x3f80
    a1 = t0 << 2;                                               // 0x006faf20: sll $a1, $t0, 2
label_0x6faf24:
    a1 = v1 + a1;                                               // 0x006faf24: addu $a1, $v1, $a1
    a3 = *(int32_t*)(a1);                                       // 0x006faf28: lw $a3, 0($a1)
    if (a3 == 0) goto label_0x6faf4c;                           // 0x006faf2c: beqz $a3, 0x6faf4c
    /* nop */                                                   // 0x006faf30: nop 
    a1 = *(int32_t*)((a0) + 0x60);                              // 0x006faf34: lw $a1, 0x60($a0)
    if (a1 == 0) goto label_0x6faf48;                           // 0x006faf38: beqz $a1, 0x6faf48
    /* nop */                                                   // 0x006faf3c: nop 
    goto label_0x6faf4c;                                        // 0x006faf40: b 0x6faf4c
    *(uint32_t*)((a3) + 0x198) = a2;                            // 0x006faf44: sw $a2, 0x198($a3)
label_0x6faf48:
    *(uint32_t*)((a3) + 0x198) = 0;                             // 0x006faf48: sw $zero, 0x198($a3)
label_0x6faf4c:
    t0 = t0 + 1;                                                // 0x006faf4c: addiu $t0, $t0, 1
    a1 = (t0 < 4) ? 1 : 0;                                      // 0x006faf50: slti $a1, $t0, 4
    if (a1 != 0) goto label_0x6faf24;                           // 0x006faf54: bnez $a1, 0x6faf24
    a1 = t0 << 2;                                               // 0x006faf58: sll $a1, $t0, 2
    goto label_0x6fb014;                                        // 0x006faf5c: b 0x6fb014
    /* nop */                                                   // 0x006faf60: nop 
label_0x6faf64:
    a1 = 0x3f80 << 16;                                          // 0x006faf64: lui $a1, 0x3f80
    a2 = 0x49 << 16;                                            // 0x006faf68: lui $a2, 0x49
    FPU_F0 = a1;  // move to FPU (bit copy)                     // 0x006faf6c: mtc1 $a1, $f0
    a2 = 0x0048fe70;  // a2 + -0x190                            // 0x006faf70: addiu $a2, $a2, -0x190
    FPU_F2 = 0;  // move to FPU (bit copy)                      // 0x006faf74: mtc1 $zero, $f2
    a1 = t1 << 2;                                               // 0x006faf78: sll $a1, $t1, 2
label_0x6faf7c:
    a1 = v1 + a1;                                               // 0x006faf7c: addu $a1, $v1, $a1
    t2 = *(int32_t*)(a1);                                       // 0x006faf80: lw $t2, 0($a1)
    if (t2 == 0) goto label_0x6faff4;                           // 0x006faf84: beqz $t2, 0x6faff4
    /* nop */                                                   // 0x006faf88: nop 
    a1 = *(int32_t*)((a0) + 0x64);                              // 0x006faf8c: lw $a1, 0x64($a0)
    a3 = a1 & 0x1f;                                             // 0x006faf90: andi $a3, $a1, 0x1f
    a1 = (unsigned)a1 >> 5;                                     // 0x006faf94: srl $a1, $a1, 5
    a3 = t0 << a3;                                              // 0x006faf98: sllv $a3, $t0, $a3
    a1 = a1 << 2;                                               // 0x006faf9c: sll $a1, $a1, 2
    a1 = a2 + a1;                                               // 0x006fafa0: addu $a1, $a2, $a1
    a1 = *(int32_t*)(a1);                                       // 0x006fafa4: lw $a1, 0($a1)
    a1 = a3 & a1;                                               // 0x006fafa8: and $a1, $a3, $a1
    if (a1 == 0) goto label_0x6fafbc;                           // 0x006fafac: beqz $a1, 0x6fafbc
    /* nop */                                                   // 0x006fafb0: nop 
    goto label_0x6fafc4;                                        // 0x006fafb4: b 0x6fafc4
    FPU_F3 = *(float*)((a0) + 0x30);  // Load float             // 0x006fafb8: lwc1 $f3, 0x30($a0)
label_0x6fafbc:
    FPU_F1 = *(float*)((a0) + 0x30);  // Load float             // 0x006fafbc: lwc1 $f1, 0x30($a0)
    FPU_F3 = -FPU_F1;                                           // 0x006fafc0: neg.s $f3, $f1
label_0x6fafc4:
    FPU_F1 = *(float*)((t2) + 0x198);  // Load float            // 0x006fafc4: lwc1 $f1, 0x198($t2)
    a1 = t2 + 0x198;                                            // 0x006fafc8: addiu $a1, $t2, 0x198
    FPU_F1 = FPU_F1 + FPU_F3;                                   // 0x006fafcc: add.s $f1, $f1, $f3
    FPU_cond = (FPU_F1 < FPU_F2);                               // 0x006fafd0: c.lt.s $f1, $f2
    if (!FPU_cond) goto label_0x6fafe0;                         // 0x006fafd4: bc1f 0x6fafe0
    *(float*)((t2) + 0x198) = FPU_F1;  // Store float           // 0x006fafd8: swc1 $f1, 0x198($t2)
    *(float*)(a1) = FPU_F2;  // Store float                     // 0x006fafdc: swc1 $f2, 0($a1)
label_0x6fafe0:
    FPU_F1 = *(float*)(a1);  // Load float                      // 0x006fafe0: lwc1 $f1, 0($a1)
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x006fafe4: c.le.s $f1, $f0
    if (FPU_cond) goto label_0x6faff4;                          // 0x006fafe8: bc1t 0x6faff4
    /* nop */                                                   // 0x006fafec: nop 
    *(float*)(a1) = FPU_F0;  // Store float                     // 0x006faff0: swc1 $f0, 0($a1)
label_0x6faff4:
    t1 = t1 + 1;                                                // 0x006faff4: addiu $t1, $t1, 1
    a1 = (t1 < 4) ? 1 : 0;                                      // 0x006faff8: slti $a1, $t1, 4
    if (a1 != 0) goto label_0x6faf7c;                           // 0x006faffc: bnez $a1, 0x6faf7c
    a1 = t1 << 2;                                               // 0x006fb000: sll $a1, $t1, 2
    goto label_0x6fb014;                                        // 0x006fb004: b 0x6fb014
    /* nop */                                                   // 0x006fb008: nop 
label_0x6fb00c:
    func_0058e1a0();  // 58e1a0                                 // 0x006fb00c: jal 0x58e1a0
    /* nop */                                                   // 0x006fb010: nop 
label_0x6fb014:
    ra = *(int64_t*)(sp);                                       // 0x006fb014: ld $ra, 0($sp)
label_0x6fb018:
    return;                                                     // 0x006fb018: jr $ra
    sp = sp + 0x10;                                             // 0x006fb01c: addiu $sp, $sp, 0x10
}