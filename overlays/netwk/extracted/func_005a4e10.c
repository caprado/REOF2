void func_005a4e10() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005a4e10: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005a4e14: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005a4e18: sq $s0, 0($sp)
    a1 = *(int8_t*)((a0) + 0x11);                               // 0x005a4e1c: lb $a1, 0x11($a0)
    at = ((unsigned)a1 < (unsigned)8) ? 1 : 0;                  // 0x005a4e20: sltiu $at, $a1, 8
    if (at == 0) goto label_0x5a502c;                           // 0x005a4e24: beqz $at, 0x5a502c
    s0 = a0;                                                    // 0x005a4e28: move $s0, $a0
    a0 = 0x60 << 16;                                            // 0x005a4e2c: lui $a0, 0x60
    v1 = a1 << 2;                                               // 0x005a4e30: sll $v1, $a1, 2
    a0 = 0x005f8ce0;  // a0 + -0x7320                           // 0x005a4e34: addiu $a0, $a0, -0x7320
    v1 = v1 + a0;                                               // 0x005a4e38: addu $v1, $v1, $a0
    v1 = *(int32_t*)(v1);                                       // 0x005a4e3c: lw $v1, 0($v1)
    /* indirect jump via v1 (switch / jump table) */            // 0x005a4e40: jr $v1
    /* nop */                                                   // 0x005a4e44: nop 
    v0 = *(uint8_t*)((s0) + 0x973);                             // 0x005a4e48: lbu $v0, 0x973($s0)
    if (v0 == 0) goto label_0x5a4e8c;                           // 0x005a4e4c: beqz $v0, 0x5a4e8c
    v0 = 2;                                                     // 0x005a4e50: addiu $v0, $zero, 2
    v0 = a1 + 1;                                                // 0x005a4e54: addiu $v0, $a1, 1
    a0 = 0;                                                     // 0x005a4e58: move $a0, $zero
    *(uint8_t*)((s0) + 0x11) = v0;                              // 0x005a4e5c: sb $v0, 0x11($s0)
    a1 = 0;                                                     // 0x005a4e60: move $a1, $zero
    func_001addd0();  // 1addd0                                 // 0x005a4e64: jal 0x1addd0
    a2 = 0x10;                                                  // 0x005a4e68: addiu $a2, $zero, 0x10
    func_00546100();  // 546100                                 // 0x005a4e6c: jal 0x546100
    /* nop */                                                   // 0x005a4e70: nop 
    if (v0 != 0) goto label_0x5a502c;                           // 0x005a4e74: bnez $v0, 0x5a502c
    a0 = 0;                                                     // 0x005a4e78: move $a0, $zero
    func_005460c0();  // 5460c0                                 // 0x005a4e7c: jal 0x5460c0
    a1 = 0xa;                                                   // 0x005a4e80: addiu $a1, $zero, 0xa
    goto label_0x5a5030;                                        // 0x005a4e84: b 0x5a5030
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005a4e88: ld $ra, 0x10($sp)
label_0x5a4e8c:
    a0 = 0;                                                     // 0x005a4e8c: move $a0, $zero
    *(uint8_t*)((s0) + 0x11) = v0;                              // 0x005a4e90: sb $v0, 0x11($s0)
    a1 = 0;                                                     // 0x005a4e94: move $a1, $zero
    func_001addd0();  // 1addd0                                 // 0x005a4e98: jal 0x1addd0
    a2 = 0x10;                                                  // 0x005a4e9c: addiu $a2, $zero, 0x10
    func_0034e300();  // 34e300                                 // 0x005a4ea0: jal 0x34e300
    /* nop */                                                   // 0x005a4ea4: nop 
    goto label_0x5a502c;                                        // 0x005a4ea8: b 0x5a502c
    /* nop */                                                   // 0x005a4eac: nop 
    func_005460d0();  // 5460d0                                 // 0x005a4eb0: jal 0x5460d0
    /* nop */                                                   // 0x005a4eb4: nop 
    if (v0 == 0) goto label_0x5a502c;                           // 0x005a4eb8: beqz $v0, 0x5a502c
    /* nop */                                                   // 0x005a4ebc: nop 
    func_0034e300();  // 34e300                                 // 0x005a4ec0: jal 0x34e300
    /* nop */                                                   // 0x005a4ec4: nop 
    func_00549b80();  // 549b80                                 // 0x005a4ec8: jal 0x549b80
    /* nop */                                                   // 0x005a4ecc: nop 
    v1 = 2;                                                     // 0x005a4ed0: addiu $v1, $zero, 2
    goto label_0x5a502c;                                        // 0x005a4ed4: b 0x5a502c
    *(uint8_t*)((s0) + 0x11) = v1;                              // 0x005a4ed8: sb $v1, 0x11($s0)
    v0 = 3;                                                     // 0x005a4edc: addiu $v0, $zero, 3
    func_00549240();  // 549240                                 // 0x005a4ee0: jal 0x549240
    *(uint8_t*)((s0) + 0x11) = v0;                              // 0x005a4ee4: sb $v0, 0x11($s0)
    func_005a5390();  // 5a5390                                 // 0x005a4ee8: jal 0x5a5390
    a0 = s0;                                                    // 0x005a4eec: move $a0, $s0
    a0 = *(uint8_t*)((s0) + 0x973);                             // 0x005a4ef0: lbu $a0, 0x973($s0)
    v1 = 1;                                                     // 0x005a4ef4: addiu $v1, $zero, 1
    if (a0 != v1) goto label_0x5a4f24;                          // 0x005a4ef8: bne $a0, $v1, 0x5a4f24
    /* nop */                                                   // 0x005a4efc: nop 
    v0 = 0x10;                                                  // 0x005a4f00: addiu $v0, $zero, 0x10
    *(uint16_t*)((s0) + 0x16) = v0;                             // 0x005a4f04: sh $v0, 0x16($s0)
    func_005a4d30();  // 5a4d30                                 // 0x005a4f08: jal 0x5a4d30
    a0 = *(int8_t*)((s0) + 0x973);                              // 0x005a4f0c: lb $a0, 0x973($s0)
    a0 = 0;                                                     // 0x005a4f10: move $a0, $zero
    func_005460b0();  // 5460b0                                 // 0x005a4f14: jal 0x5460b0
    a1 = 1;                                                     // 0x005a4f18: addiu $a1, $zero, 1
    goto label_0x5a502c;                                        // 0x005a4f1c: b 0x5a502c
    /* nop */                                                   // 0x005a4f20: nop 
label_0x5a4f24:
    goto label_0x5a502c;                                        // 0x005a4f24: b 0x5a502c
    *(uint16_t*)((s0) + 0x16) = v1;                             // 0x005a4f28: sh $v1, 0x16($s0)
    v1 = *(int16_t*)((s0) + 0x16);                              // 0x005a4f2c: lh $v1, 0x16($s0)
    v1 = v1 + -1;                                               // 0x005a4f30: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0x16) = v1;                             // 0x005a4f34: sh $v1, 0x16($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x005a4f38: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x005a4f3c: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x5a502c;                            // 0x005a4f40: bgtz $v1, 0x5a502c
    /* nop */                                                   // 0x005a4f44: nop 
    v0 = 4;                                                     // 0x005a4f48: addiu $v0, $zero, 4
    *(uint8_t*)((s0) + 0x11) = v0;                              // 0x005a4f4c: sb $v0, 0x11($s0)
    a1 = *(uint8_t*)((s0) + 0x973);                             // 0x005a4f50: lbu $a1, 0x973($s0)
    func_005a54d0();  // 5a54d0                                 // 0x005a4f54: jal 0x5a54d0
    a0 = s0;                                                    // 0x005a4f58: move $a0, $s0
    if (v0 == 0) goto label_0x5a502c;                           // 0x005a4f5c: beqz $v0, 0x5a502c
    /* nop */                                                   // 0x005a4f60: nop 
    v0 = *(int8_t*)((s0) + 0x11);                               // 0x005a4f64: lb $v0, 0x11($s0)
    at = 0x33 << 16;                                            // 0x005a4f68: lui $at, 0x33
    v0 = v0 + 1;                                                // 0x005a4f6c: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 0x11) = v0;                              // 0x005a4f70: sb $v0, 0x11($s0)
    func_001c92e0();  // 1c92e0                                 // 0x005a4f74: jal 0x1c92e0
    a0 = g_0032be54;  // Global at 0x0032be54                   // 0x005a4f78: lw $a0, -0x41ac($at)
    a0 = 0x33 << 16;                                            // 0x005a4f7c: lui $a0, 0x33
    func_001c9310();  // 1c9310                                 // 0x005a4f80: jal 0x1c9310
    a0 = 0x0032be54;  // a0 + -0x41ac                           // 0x005a4f84: addiu $a0, $a0, -0x41ac
    goto label_0x5a502c;                                        // 0x005a4f88: b 0x5a502c
    /* nop */                                                   // 0x005a4f8c: nop 
    v0 = a1 + 1;                                                // 0x005a4f90: addiu $v0, $a1, 1
    func_00546100();  // 546100                                 // 0x005a4f94: jal 0x546100
    *(uint8_t*)((s0) + 0x11) = v0;                              // 0x005a4f98: sb $v0, 0x11($s0)
    if (v0 != 0) goto label_0x5a502c;                           // 0x005a4f9c: bnez $v0, 0x5a502c
    a0 = 0;                                                     // 0x005a4fa0: move $a0, $zero
    func_005460c0();  // 5460c0                                 // 0x005a4fa4: jal 0x5460c0
    a1 = 0xa;                                                   // 0x005a4fa8: addiu $a1, $zero, 0xa
    goto label_0x5a502c;                                        // 0x005a4fac: b 0x5a502c
    /* nop */                                                   // 0x005a4fb0: nop 
    func_005460d0();  // 5460d0                                 // 0x005a4fb4: jal 0x5460d0
    /* nop */                                                   // 0x005a4fb8: nop 
    if (v0 == 0) goto label_0x5a502c;                           // 0x005a4fbc: beqz $v0, 0x5a502c
    /* nop */                                                   // 0x005a4fc0: nop 
    func_00549240();  // 549240                                 // 0x005a4fc4: jal 0x549240
    /* nop */                                                   // 0x005a4fc8: nop 
    func_00550570();  // 550570                                 // 0x005a4fcc: jal 0x550570
    a0 = 0x4c;                                                  // 0x005a4fd0: addiu $a0, $zero, 0x4c
    func_0034e300();  // 34e300                                 // 0x005a4fd4: jal 0x34e300
    /* nop */                                                   // 0x005a4fd8: nop 
    func_00549b80();  // 549b80                                 // 0x005a4fdc: jal 0x549b80
    /* nop */                                                   // 0x005a4fe0: nop 
    v1 = *(int8_t*)((s0) + 0x11);                               // 0x005a4fe4: lb $v1, 0x11($s0)
    v1 = v1 + 1;                                                // 0x005a4fe8: addiu $v1, $v1, 1
    goto label_0x5a502c;                                        // 0x005a4fec: b 0x5a502c
    *(uint8_t*)((s0) + 0x11) = v1;                              // 0x005a4ff0: sb $v1, 0x11($s0)
    a0 = *(uint8_t*)((s0) + 0x973);                             // 0x005a4ff4: lbu $a0, 0x973($s0)
    if (a0 == 0) goto label_0x5a5008;                           // 0x005a4ff8: beqz $a0, 0x5a5008
    v1 = 2;                                                     // 0x005a4ffc: addiu $v1, $zero, 2
    if (a0 != v1) goto label_0x5a5018;                          // 0x005a5000: bne $a0, $v1, 0x5a5018
    /* nop */                                                   // 0x005a5004: nop 
label_0x5a5008:
    func_005b60a0();  // 5b60a0                                 // 0x005a5008: jal 0x5b60a0
    /* nop */                                                   // 0x005a500c: nop 
    goto label_0x5a502c;                                        // 0x005a5010: b 0x5a502c
    /* nop */                                                   // 0x005a5014: nop 
label_0x5a5018:
    v1 = 1;                                                     // 0x005a5018: addiu $v1, $zero, 1
    if (a0 != v1) goto label_0x5a502c;                          // 0x005a501c: bne $a0, $v1, 0x5a502c
    /* nop */                                                   // 0x005a5020: nop 
    func_00594690();  // 594690                                 // 0x005a5024: jal 0x594690
    g_0024aef8 = 0;  // Global at 0x0024aef8 (gp-0x61f8)        // 0x005a5028: sb $zero, -0x61f8($gp)
label_0x5a502c:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005a502c: ld $ra, 0x10($sp)
label_0x5a5030:
    s0 = *(vec128_t*)(sp);                                      // 0x005a5030: lq $s0, 0($sp)
    return;                                                     // 0x005a5034: jr $ra
    sp = sp + 0x20;                                             // 0x005a5038: addiu $sp, $sp, 0x20
}