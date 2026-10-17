void func_00620f70() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00620f70: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00620f74: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00620f78: sq $s0, 0($sp)
    v0 = *(uint8_t*)((a0) + 2);                                 // 0x00620f7c: lbu $v0, 2($a0)
    if (v0 != 0) goto label_0x620fa0;                           // 0x00620f80: bnez $v0, 0x620fa0
    s0 = a0;                                                    // 0x00620f84: move $s0, $a0
    func_006235c0();  // 6235c0                                 // 0x00620f88: jal 0x6235c0
    /* nop */                                                   // 0x00620f8c: nop 
    if (v0 == 0) goto label_0x620fa4;                           // 0x00620f90: beqz $v0, 0x620fa4
    a0 = s0;                                                    // 0x00620f94: move $a0, $s0
    goto label_0x6210bc;                                        // 0x00620f98: b 0x6210bc
    v0 = 1;                                                     // 0x00620f9c: addiu $v0, $zero, 1
label_0x620fa0:
    a0 = s0;                                                    // 0x00620fa0: move $a0, $s0
label_0x620fa4:
    func_006243d0();  // 6243d0                                 // 0x00620fa4: jal 0x6243d0
    /* nop */                                                   // 0x00620fa8: nop 
    if (v0 == 0) goto label_0x620fbc;                           // 0x00620fac: beqz $v0, 0x620fbc
    /* nop */                                                   // 0x00620fb0: nop 
    goto label_0x6210bc;                                        // 0x00620fb4: b 0x6210bc
    v0 = 1;                                                     // 0x00620fb8: addiu $v0, $zero, 1
label_0x620fbc:
    v0 = *(uint8_t*)((s0) + 2);                                 // 0x00620fbc: lbu $v0, 2($s0)
    if (v0 != 0) goto label_0x620fe0;                           // 0x00620fc0: bnez $v0, 0x620fe0
    a0 = s0;                                                    // 0x00620fc4: move $a0, $s0
    func_00623720();  // 623720                                 // 0x00620fc8: jal 0x623720
    /* nop */                                                   // 0x00620fcc: nop 
    if (v0 == 0) goto label_0x620fe0;                           // 0x00620fd0: beqz $v0, 0x620fe0
    /* nop */                                                   // 0x00620fd4: nop 
    goto label_0x6210bc;                                        // 0x00620fd8: b 0x6210bc
    v0 = 1;                                                     // 0x00620fdc: addiu $v0, $zero, 1
label_0x620fe0:
    v0 = *(uint8_t*)((s0) + 2);                                 // 0x00620fe0: lbu $v0, 2($s0)
    if (v0 != 0) goto label_0x621004;                           // 0x00620fe4: bnez $v0, 0x621004
    a0 = s0;                                                    // 0x00620fe8: move $a0, $s0
    func_00623e60();  // 623e60                                 // 0x00620fec: jal 0x623e60
    /* nop */                                                   // 0x00620ff0: nop 
    if (v0 == 0) goto label_0x621004;                           // 0x00620ff4: beqz $v0, 0x621004
    /* nop */                                                   // 0x00620ff8: nop 
    goto label_0x6210bc;                                        // 0x00620ffc: b 0x6210bc
    v0 = 1;                                                     // 0x00621000: addiu $v0, $zero, 1
label_0x621004:
    v0 = *(uint8_t*)((s0) + 2);                                 // 0x00621004: lbu $v0, 2($s0)
    if (v0 != 0) goto label_0x621028;                           // 0x00621008: bnez $v0, 0x621028
    a0 = s0;                                                    // 0x0062100c: move $a0, $s0
    func_00623380();  // 623380                                 // 0x00621010: jal 0x623380
    /* nop */                                                   // 0x00621014: nop 
    if (v0 == 0) goto label_0x621028;                           // 0x00621018: beqz $v0, 0x621028
    /* nop */                                                   // 0x0062101c: nop 
    goto label_0x6210bc;                                        // 0x00621020: b 0x6210bc
    v0 = 1;                                                     // 0x00621024: addiu $v0, $zero, 1
label_0x621028:
    v0 = *(uint8_t*)((s0) + 2);                                 // 0x00621028: lbu $v0, 2($s0)
    if (v0 != 0) goto label_0x62104c;                           // 0x0062102c: bnez $v0, 0x62104c
    a0 = s0;                                                    // 0x00621030: move $a0, $s0
    func_00623470();  // 623470                                 // 0x00621034: jal 0x623470
    /* nop */                                                   // 0x00621038: nop 
    if (v0 == 0) goto label_0x62104c;                           // 0x0062103c: beqz $v0, 0x62104c
    /* nop */                                                   // 0x00621040: nop 
    goto label_0x6210bc;                                        // 0x00621044: b 0x6210bc
    v0 = 1;                                                     // 0x00621048: addiu $v0, $zero, 1
label_0x62104c:
    v0 = *(uint8_t*)((s0) + 2);                                 // 0x0062104c: lbu $v0, 2($s0)
    if (v0 != 0) goto label_0x621070;                           // 0x00621050: bnez $v0, 0x621070
    a0 = s0;                                                    // 0x00621054: move $a0, $s0
    func_00625090();  // 625090                                 // 0x00621058: jal 0x625090
    /* nop */                                                   // 0x0062105c: nop 
    if (v0 == 0) goto label_0x621070;                           // 0x00621060: beqz $v0, 0x621070
    /* nop */                                                   // 0x00621064: nop 
    goto label_0x6210bc;                                        // 0x00621068: b 0x6210bc
    v0 = 1;                                                     // 0x0062106c: addiu $v0, $zero, 1
label_0x621070:
    v0 = *(uint8_t*)((s0) + 2);                                 // 0x00621070: lbu $v0, 2($s0)
    if (v0 != 0) goto label_0x621094;                           // 0x00621074: bnez $v0, 0x621094
    a0 = s0;                                                    // 0x00621078: move $a0, $s0
    func_00622be0();  // 622be0                                 // 0x0062107c: jal 0x622be0
    a1 = 0;                                                     // 0x00621080: move $a1, $zero
    if (v0 == 0) goto label_0x621094;                           // 0x00621084: beqz $v0, 0x621094
    /* nop */                                                   // 0x00621088: nop 
    goto label_0x6210bc;                                        // 0x0062108c: b 0x6210bc
    v0 = 1;                                                     // 0x00621090: addiu $v0, $zero, 1
label_0x621094:
    v0 = *(uint8_t*)((s0) + 2);                                 // 0x00621094: lbu $v0, 2($s0)
    if (v0 != 0) goto label_0x6210bc;                           // 0x00621098: bnez $v0, 0x6210bc
    v0 = 0;                                                     // 0x0062109c: move $v0, $zero
    func_006252a0();  // 6252a0                                 // 0x006210a0: jal 0x6252a0
    a0 = s0;                                                    // 0x006210a4: move $a0, $s0
    if (v0 == 0) goto label_0x6210b8;                           // 0x006210a8: beqz $v0, 0x6210b8
    /* nop */                                                   // 0x006210ac: nop 
    goto label_0x6210bc;                                        // 0x006210b0: b 0x6210bc
    v0 = 1;                                                     // 0x006210b4: addiu $v0, $zero, 1
label_0x6210b8:
    v0 = 0;                                                     // 0x006210b8: move $v0, $zero
label_0x6210bc:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006210bc: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006210c0: lq $s0, 0($sp)
    return;                                                     // 0x006210c4: jr $ra
    sp = sp + 0x20;                                             // 0x006210c8: addiu $sp, $sp, 0x20
}