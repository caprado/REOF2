void func_00557f30() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00557f30: addiu $sp, $sp, -0x30
    v1 = 0x160;                                                 // 0x00557f34: addiu $v1, $zero, 0x160
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00557f38: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x00557f3c: sq $s0, 0x10($sp)
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x00557f40: swc1 $f20, 0($sp)
    s0 = a0;                                                    // 0x00557f44: move $s0, $a0
    a0 = *(uint16_t*)((a0) + 0x1f2);                            // 0x00557f48: lhu $a0, 0x1f2($a0)
    if (a0 == v1) goto label_0x5580bc;                          // 0x00557f4c: beq $a0, $v1, 0x5580bc
    FPU_F20 = FPU_F12;                                          // 0x00557f50: mov.s $f20, $f12
    v1 = 0x15f;                                                 // 0x00557f54: addiu $v1, $zero, 0x15f
    if (a0 == v1) goto label_0x5580a4;                          // 0x00557f58: beq $a0, $v1, 0x5580a4
    a1 = s0;                                                    // 0x00557f5c: move $a1, $s0
    v1 = 0x15e;                                                 // 0x00557f60: addiu $v1, $zero, 0x15e
    if (a0 == v1) goto label_0x558070;                          // 0x00557f64: beq $a0, $v1, 0x558070
    v1 = 0x97;                                                  // 0x00557f68: addiu $v1, $zero, 0x97
    if (a0 == v1) goto label_0x558054;                          // 0x00557f6c: beq $a0, $v1, 0x558054
    a1 = s0;                                                    // 0x00557f70: move $a1, $s0
    v1 = 0x96;                                                  // 0x00557f74: addiu $v1, $zero, 0x96
    if (a0 == v1) goto label_0x558054;                          // 0x00557f78: beq $a0, $v1, 0x558054
    v1 = 0x68;                                                  // 0x00557f7c: addiu $v1, $zero, 0x68
    if (a0 == v1) goto label_0x55803c;                          // 0x00557f80: beq $a0, $v1, 0x55803c
    a1 = s0;                                                    // 0x00557f84: move $a1, $s0
    v1 = 0x67;                                                  // 0x00557f88: addiu $v1, $zero, 0x67
    if (a0 == v1) goto label_0x558024;                          // 0x00557f8c: beq $a0, $v1, 0x558024
    a1 = s0;                                                    // 0x00557f90: move $a1, $s0
    v1 = 0x66;                                                  // 0x00557f94: addiu $v1, $zero, 0x66
    if (a0 == v1) goto label_0x55800c;                          // 0x00557f98: beq $a0, $v1, 0x55800c
    a1 = s0;                                                    // 0x00557f9c: move $a1, $s0
    v1 = 0x65;                                                  // 0x00557fa0: addiu $v1, $zero, 0x65
    if (a0 == v1) goto label_0x557ff4;                          // 0x00557fa4: beq $a0, $v1, 0x557ff4
    a1 = s0;                                                    // 0x00557fa8: move $a1, $s0
    v1 = 0x64;                                                  // 0x00557fac: addiu $v1, $zero, 0x64
    if (a0 == v1) goto label_0x557fc0;                          // 0x00557fb0: beq $a0, $v1, 0x557fc0
    /* nop */                                                   // 0x00557fb4: nop 
    goto label_0x5580d4;                                        // 0x00557fb8: b 0x5580d4
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00557fbc: ld $ra, 0x20($sp)
label_0x557fc0:
    a0 = 0x78;                                                  // 0x00557fc0: addiu $a0, $zero, 0x78
    a1 = s0;                                                    // 0x00557fc4: move $a1, $s0
    a2 = 0;                                                     // 0x00557fc8: move $a2, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x00557fcc: jal 0x57d7b0
    a3 = 2;                                                     // 0x00557fd0: addiu $a3, $zero, 2
    a1 = s0;                                                    // 0x00557fd4: move $a1, $s0
    a0 = 0xe6;                                                  // 0x00557fd8: addiu $a0, $zero, 0xe6
    FPU_F12 = FPU_F20;                                          // 0x00557fdc: mov.s $f12, $f20
    a2 = 0;                                                     // 0x00557fe0: move $a2, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x00557fe4: jal 0x57d7b0
    a3 = 2;                                                     // 0x00557fe8: addiu $a3, $zero, 2
    goto label_0x5580d0;                                        // 0x00557fec: b 0x5580d0
    /* nop */                                                   // 0x00557ff0: nop 
label_0x557ff4:
    a0 = 0x14;                                                  // 0x00557ff4: addiu $a0, $zero, 0x14
    a2 = 0;                                                     // 0x00557ff8: move $a2, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x00557ffc: jal 0x57d7b0
    a3 = 2;                                                     // 0x00558000: addiu $a3, $zero, 2
    goto label_0x5580d0;                                        // 0x00558004: b 0x5580d0
    /* nop */                                                   // 0x00558008: nop 
label_0x55800c:
    a0 = 0x1e;                                                  // 0x0055800c: addiu $a0, $zero, 0x1e
    a2 = 0;                                                     // 0x00558010: move $a2, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x00558014: jal 0x57d7b0
    a3 = 2;                                                     // 0x00558018: addiu $a3, $zero, 2
    goto label_0x5580d0;                                        // 0x0055801c: b 0x5580d0
    /* nop */                                                   // 0x00558020: nop 
label_0x558024:
    a0 = 0x32;                                                  // 0x00558024: addiu $a0, $zero, 0x32
    a2 = 0;                                                     // 0x00558028: move $a2, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x0055802c: jal 0x57d7b0
    a3 = 2;                                                     // 0x00558030: addiu $a3, $zero, 2
    goto label_0x5580d0;                                        // 0x00558034: b 0x5580d0
    /* nop */                                                   // 0x00558038: nop 
label_0x55803c:
    a0 = 0x50;                                                  // 0x0055803c: addiu $a0, $zero, 0x50
    a2 = 0;                                                     // 0x00558040: move $a2, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x00558044: jal 0x57d7b0
    a3 = 2;                                                     // 0x00558048: addiu $a3, $zero, 2
    goto label_0x5580d0;                                        // 0x0055804c: b 0x5580d0
    /* nop */                                                   // 0x00558050: nop 
label_0x558054:
    a0 = 1;                                                     // 0x00558054: addiu $a0, $zero, 1
    FPU_F12 = FPU_F20;                                          // 0x00558058: mov.s $f12, $f20
    a2 = 2;                                                     // 0x0055805c: addiu $a2, $zero, 2
    func_0057d7b0();  // 57d7b0                                 // 0x00558060: jal 0x57d7b0
    a3 = 0;                                                     // 0x00558064: move $a3, $zero
    goto label_0x5580d0;                                        // 0x00558068: b 0x5580d0
    /* nop */                                                   // 0x0055806c: nop 
label_0x558070:
    a0 = 0xa;                                                   // 0x00558070: addiu $a0, $zero, 0xa
    a1 = s0;                                                    // 0x00558074: move $a1, $s0
    a2 = 2;                                                     // 0x00558078: addiu $a2, $zero, 2
    func_0057d7b0();  // 57d7b0                                 // 0x0055807c: jal 0x57d7b0
    a3 = 0;                                                     // 0x00558080: move $a3, $zero
    a1 = s0;                                                    // 0x00558084: move $a1, $s0
    a0 = 0xb4;                                                  // 0x00558088: addiu $a0, $zero, 0xb4
    FPU_F12 = FPU_F20;                                          // 0x0055808c: mov.s $f12, $f20
    a2 = 0;                                                     // 0x00558090: move $a2, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x00558094: jal 0x57d7b0
    a3 = 2;                                                     // 0x00558098: addiu $a3, $zero, 2
    goto label_0x5580d0;                                        // 0x0055809c: b 0x5580d0
    /* nop */                                                   // 0x005580a0: nop 
label_0x5580a4:
    a0 = 0x20;                                                  // 0x005580a4: addiu $a0, $zero, 0x20
    a2 = 3;                                                     // 0x005580a8: addiu $a2, $zero, 3
    func_0057d7b0();  // 57d7b0                                 // 0x005580ac: jal 0x57d7b0
    a3 = 2;                                                     // 0x005580b0: addiu $a3, $zero, 2
    goto label_0x5580d0;                                        // 0x005580b4: b 0x5580d0
    /* nop */                                                   // 0x005580b8: nop 
label_0x5580bc:
    a1 = s0;                                                    // 0x005580bc: move $a1, $s0
    a0 = 1;                                                     // 0x005580c0: addiu $a0, $zero, 1
    a2 = 8;                                                     // 0x005580c4: addiu $a2, $zero, 8
    func_0057d7b0();  // 57d7b0                                 // 0x005580c8: jal 0x57d7b0
    a3 = 0;                                                     // 0x005580cc: move $a3, $zero
label_0x5580d0:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005580d0: ld $ra, 0x20($sp)
label_0x5580d4:
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x005580d4: lwc1 $f20, 0($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x005580d8: lq $s0, 0x10($sp)
    return;                                                     // 0x005580dc: jr $ra
    sp = sp + 0x30;                                             // 0x005580e0: addiu $sp, $sp, 0x30
}