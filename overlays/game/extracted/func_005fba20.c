void func_005fba20() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x005fba20: addiu $sp, $sp, -0x30
    a1 = 0xff;                                                  // 0x005fba24: addiu $a1, $zero, 0xff
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x005fba28: sd $ra, 0x20($sp)
    v1 = 5;                                                     // 0x005fba2c: addiu $v1, $zero, 5
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005fba30: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005fba34: sq $s0, 0($sp)
    *(uint8_t*)((a0) + 0x32) = a1;                              // 0x005fba38: sb $a1, 0x32($a0)
    a1 = *(int32_t*)((a0) + 0xcb0);                             // 0x005fba3c: lw $a1, 0xcb0($a0)
    a1 = a1 | 0x201;                                            // 0x005fba40: ori $a1, $a1, 0x201
    *(uint32_t*)((a0) + 0xcb0) = a1;                            // 0x005fba44: sw $a1, 0xcb0($a0)
    a1 = *(uint16_t*)((a0) + 0x546);                            // 0x005fba48: lhu $a1, 0x546($a0)
    a1 = a1 | 4;                                                // 0x005fba4c: ori $a1, $a1, 4
    *(uint16_t*)((a0) + 0x546) = a1;                            // 0x005fba50: sh $a1, 0x546($a0)
    a2 = *(uint8_t*)((a0) + 0xa);                               // 0x005fba54: lbu $a2, 0xa($a0)
    if (a2 == v1) goto label_0x5fbbbc;                          // 0x005fba58: beq $a2, $v1, 0x5fbbbc
    s0 = a0;                                                    // 0x005fba5c: move $s0, $a0
    a1 = 2;                                                     // 0x005fba60: addiu $a1, $zero, 2
    if (a2 == a1) goto label_0x5fbb38;                          // 0x005fba64: beq $a2, $a1, 0x5fbb38
    v1 = 1;                                                     // 0x005fba68: addiu $v1, $zero, 1
    if (a2 == v1) goto label_0x5fbaac;                          // 0x005fba6c: beq $a2, $v1, 0x5fbaac
    /* nop */                                                   // 0x005fba70: nop 
    if (a2 == 0) goto label_0x5fba84;                           // 0x005fba74: beqz $a2, 0x5fba84
    /* nop */                                                   // 0x005fba78: nop 
    goto label_0x5fbbdc;                                        // 0x005fba7c: b 0x5fbbdc
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005fba80: ld $ra, 0x20($sp)
label_0x5fba84:
    v0 = a2 + 1;                                                // 0x005fba84: addiu $v0, $a2, 1
    a1 = 0x2f;                                                  // 0x005fba88: addiu $a1, $zero, 0x2f
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005fba8c: sb $v0, 0xa($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005fba90: mtc1 $zero, $f12
    func_005fea40();  // 5fea40                                 // 0x005fba94: jal 0x5fea40
    *(uint16_t*)((s0) + 0x540) = 0;                             // 0x005fba98: sh $zero, 0x540($s0)
    func_00613780();  // 613780                                 // 0x005fba9c: jal 0x613780
    a0 = s0;                                                    // 0x005fbaa0: move $a0, $s0
    goto label_0x5fbbd8;                                        // 0x005fbaa4: b 0x5fbbd8
    /* nop */                                                   // 0x005fbaa8: nop 
label_0x5fbaac:
    v0 = 0x3f80 << 16;                                          // 0x005fbaac: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005fbab0: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005fbab4: jal 0x55eb00
    /* nop */                                                   // 0x005fbab8: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x005fbabc: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x005fbac0: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x5fbbd8;                           // 0x005fbac4: blez $v1, 0x5fbbd8
    /* nop */                                                   // 0x005fbac8: nop 
    a1 = *(uint8_t*)((s0) + 0xbb0);                             // 0x005fbacc: lbu $a1, 0xbb0($s0)
    v1 = 0x76 << 16;                                            // 0x005fbad0: lui $v1, 0x76
    v1 = 0x00760674;  // v1 + 0x674                             // 0x005fbad4: addiu $v1, $v1, 0x674
    v0 = 1;                                                     // 0x005fbad8: addiu $v0, $zero, 1
    a0 = a1 << 1;                                               // 0x005fbadc: sll $a0, $a1, 1
    a0 = a0 + a1;                                               // 0x005fbae0: addu $a0, $a0, $a1
    a0 = a0 << 5;                                               // 0x005fbae4: sll $a0, $a0, 5
    v1 = v1 + a0;                                               // 0x005fbae8: addu $v1, $v1, $a0
    v1 = *(uint8_t*)(v1);                                       // 0x005fbaec: lbu $v1, 0($v1)
    if (v1 != v0) goto label_0x5fbb0c;                          // 0x005fbaf0: bne $v1, $v0, 0x5fbb0c
    a0 = s0;                                                    // 0x005fbaf4: move $a0, $s0
    a1 = 4;                                                     // 0x005fbaf8: addiu $a1, $zero, 4
    func_005fc950();  // 5fc950                                 // 0x005fbafc: jal 0x5fc950
    a2 = 8;                                                     // 0x005fbb00: addiu $a2, $zero, 8
    goto label_0x5fbbd8;                                        // 0x005fbb04: b 0x5fbbd8
    /* nop */                                                   // 0x005fbb08: nop 
label_0x5fbb0c:
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x005fbb0c: lbu $v0, 0xa($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005fbb10: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x005fbb14: move $a0, $s0
    a1 = 0x30;                                                  // 0x005fbb18: addiu $a1, $zero, 0x30
    v0 = v0 + 1;                                                // 0x005fbb1c: addiu $v0, $v0, 1
    func_005fea40();  // 5fea40                                 // 0x005fbb20: jal 0x5fea40
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005fbb24: sb $v0, 0xa($s0)
    func_0055efb0();  // 55efb0                                 // 0x005fbb28: jal 0x55efb0
    a0 = s0;                                                    // 0x005fbb2c: move $a0, $s0
    goto label_0x5fbbd8;                                        // 0x005fbb30: b 0x5fbbd8
    /* nop */                                                   // 0x005fbb34: nop 
label_0x5fbb38:
    a0 = *(uint8_t*)((s0) + 0xbb0);                             // 0x005fbb38: lbu $a0, 0xbb0($s0)
    v0 = 0x76 << 16;                                            // 0x005fbb3c: lui $v0, 0x76
    v0 = 0x00760674;  // v0 + 0x674                             // 0x005fbb40: addiu $v0, $v0, 0x674
    v1 = a0 << 1;                                               // 0x005fbb44: sll $v1, $a0, 1
    v1 = v1 + a0;                                               // 0x005fbb48: addu $v1, $v1, $a0
    v1 = v1 << 5;                                               // 0x005fbb4c: sll $v1, $v1, 5
    v0 = v0 + v1;                                               // 0x005fbb50: addu $v0, $v0, $v1
    v0 = *(uint8_t*)(v0);                                       // 0x005fbb54: lbu $v0, 0($v0)
    if (v0 == a1) goto label_0x5fbba8;                          // 0x005fbb58: beq $v0, $a1, 0x5fbba8
    v0 = 0x3f80 << 16;                                          // 0x005fbb5c: lui $v0, 0x3f80
    at = 0x49 << 16;                                            // 0x005fbb60: lui $at, 0x49
    s1 = g_004912bd;  // Global at 0x004912bd                   // 0x005fbb64: lbu $s1, 0x12bd($at)
    func_001afa80();  // 1afa80                                 // 0x005fbb68: jal 0x1afa80
    a0 = *(uint16_t*)((s0) + 0x1e2);                            // 0x005fbb6c: lhu $a0, 0x1e2($s0)
    if (s1 != v0) goto label_0x5fbba4;                          // 0x005fbb70: bne $s1, $v0, 0x5fbba4
    /* nop */                                                   // 0x005fbb74: nop 
    a0 = *(uint8_t*)((s0) + 0xbb0);                             // 0x005fbb78: lbu $a0, 0xbb0($s0)
    v1 = 0x38 << 16;                                            // 0x005fbb7c: lui $v1, 0x38
    v1 = 0x00387a90;  // v1 + 0x7a90                            // 0x005fbb80: addiu $v1, $v1, 0x7a90
    v0 = 0xff;                                                  // 0x005fbb84: addiu $v0, $zero, 0xff
    v1 = v1 + a0;                                               // 0x005fbb88: addu $v1, $v1, $a0
    v1 = *(uint8_t*)(v1);                                       // 0x005fbb8c: lbu $v1, 0($v1)
    if (v1 != v0) goto label_0x5fbba4;                          // 0x005fbb90: bne $v1, $v0, 0x5fbba4
    a0 = s0;                                                    // 0x005fbb94: move $a0, $s0
    a1 = 4;                                                     // 0x005fbb98: addiu $a1, $zero, 4
    func_005fc950();  // 5fc950                                 // 0x005fbb9c: jal 0x5fc950
    a2 = 5;                                                     // 0x005fbba0: addiu $a2, $zero, 5
label_0x5fbba4:
    v0 = 0x3f80 << 16;                                          // 0x005fbba4: lui $v0, 0x3f80
label_0x5fbba8:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005fbba8: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005fbbac: jal 0x55eb00
    a0 = s0;                                                    // 0x005fbbb0: move $a0, $s0
    goto label_0x5fbbd8;                                        // 0x005fbbb4: b 0x5fbbd8
    /* nop */                                                   // 0x005fbbb8: nop 
label_0x5fbbbc:
    v0 = 2;                                                     // 0x005fbbbc: addiu $v0, $zero, 2
    a1 = 0x30;                                                  // 0x005fbbc0: addiu $a1, $zero, 0x30
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005fbbc4: mtc1 $zero, $f12
    func_005fea40();  // 5fea40                                 // 0x005fbbc8: jal 0x5fea40
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005fbbcc: sb $v0, 0xa($s0)
    func_0055efb0();  // 55efb0                                 // 0x005fbbd0: jal 0x55efb0
    a0 = s0;                                                    // 0x005fbbd4: move $a0, $s0
label_0x5fbbd8:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005fbbd8: ld $ra, 0x20($sp)
label_0x5fbbdc:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005fbbdc: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005fbbe0: lq $s0, 0($sp)
    return;                                                     // 0x005fbbe4: jr $ra
    sp = sp + 0x30;                                             // 0x005fbbe8: addiu $sp, $sp, 0x30
}