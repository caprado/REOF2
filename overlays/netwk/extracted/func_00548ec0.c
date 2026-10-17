void func_00548ec0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00548ec0: addiu $sp, $sp, -0x20
    v1 = 3;                                                     // 0x00548ec4: addiu $v1, $zero, 3
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00548ec8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00548ecc: sq $s0, 0($sp)
    a1 = *(int8_t*)((a0) + 0x430);                              // 0x00548ed0: lb $a1, 0x430($a0)
    if (a1 == v1) goto label_0x548ff0;                          // 0x00548ed4: beq $a1, $v1, 0x548ff0
    s0 = a0;                                                    // 0x00548ed8: move $s0, $a0
    v1 = 2;                                                     // 0x00548edc: addiu $v1, $zero, 2
    if (a1 == v1) goto label_0x548f84;                          // 0x00548ee0: beq $a1, $v1, 0x548f84
    a0 = 0 | 0x8010;                                            // 0x00548ee4: ori $a0, $zero, 0x8010
    v1 = 1;                                                     // 0x00548ee8: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x548f5c;                          // 0x00548eec: beq $a1, $v1, 0x548f5c
    /* nop */                                                   // 0x00548ef0: nop 
    if (a1 == 0) goto label_0x548f04;                           // 0x00548ef4: beqz $a1, 0x548f04
    v1 = a1 + 1;                                                // 0x00548ef8: addiu $v1, $a1, 1
    goto label_0x549014;                                        // 0x00548efc: b 0x549014
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00548f00: ld $ra, 0x10($sp)
label_0x548f04:
    v0 = 0x10;                                                  // 0x00548f04: addiu $v0, $zero, 0x10
    *(uint8_t*)((s0) + 0x430) = v1;                             // 0x00548f08: sb $v1, 0x430($s0)
    *(uint8_t*)((s0) + 0x431) = v0;                             // 0x00548f0c: sb $v0, 0x431($s0)
    v0 = *(int8_t*)((s0) + 0x66b0);                             // 0x00548f10: lb $v0, 0x66b0($s0)
    if (v0 == 0) goto label_0x548f2c;                           // 0x00548f14: beqz $v0, 0x548f2c
    a1 = s0 + 0x66b0;                                           // 0x00548f18: addiu $a1, $s0, 0x66b0
    func_005504f0();  // 5504f0                                 // 0x00548f1c: jal 0x5504f0
    a0 = 0x14;                                                  // 0x00548f20: addiu $a0, $zero, 0x14
    goto label_0x549010;                                        // 0x00548f24: b 0x549010
    /* nop */                                                   // 0x00548f28: nop 
label_0x548f2c:
    v0 = *(int8_t*)((s0) + 0x4e3c);                             // 0x00548f2c: lb $v0, 0x4e3c($s0)
    if (v0 == 0) goto label_0x548f4c;                           // 0x00548f30: beqz $v0, 0x548f4c
    a0 = -0x70;                                                 // 0x00548f34: addiu $a0, $zero, -0x70
    a1 = s0 + 0x4e3c;                                           // 0x00548f38: addiu $a1, $s0, 0x4e3c
    func_005504f0();  // 5504f0                                 // 0x00548f3c: jal 0x5504f0
    a0 = 0x14;                                                  // 0x00548f40: addiu $a0, $zero, 0x14
    goto label_0x549010;                                        // 0x00548f44: b 0x549010
    /* nop */                                                   // 0x00548f48: nop 
label_0x548f4c:
    func_00550180();  // 550180                                 // 0x00548f4c: jal 0x550180
    /* nop */                                                   // 0x00548f50: nop 
    goto label_0x549010;                                        // 0x00548f54: b 0x549010
    /* nop */                                                   // 0x00548f58: nop 
label_0x548f5c:
    v1 = *(int8_t*)((s0) + 0x431);                              // 0x00548f5c: lb $v1, 0x431($s0)
    v1 = v1 + -1;                                               // 0x00548f60: addiu $v1, $v1, -1
    *(uint8_t*)((s0) + 0x431) = v1;                             // 0x00548f64: sb $v1, 0x431($s0)
    v1 = *(int8_t*)((s0) + 0x431);                              // 0x00548f68: lb $v1, 0x431($s0)
    if (v1 >= 0) goto label_0x549010;                           // 0x00548f6c: bgez $v1, 0x549010
    /* nop */                                                   // 0x00548f70: nop 
    v1 = *(int8_t*)((s0) + 0x430);                              // 0x00548f74: lb $v1, 0x430($s0)
    v1 = v1 + 1;                                                // 0x00548f78: addiu $v1, $v1, 1
    goto label_0x549010;                                        // 0x00548f7c: b 0x549010
    *(uint8_t*)((s0) + 0x430) = v1;                             // 0x00548f80: sb $v1, 0x430($s0)
label_0x548f84:
    func_00548290();  // 548290                                 // 0x00548f84: jal 0x548290
    /* nop */                                                   // 0x00548f88: nop 
    if (v0 == 0) goto label_0x548fbc;                           // 0x00548f8c: beqz $v0, 0x548fbc
    a0 = 0x14;                                                  // 0x00548f90: addiu $a0, $zero, 0x14
    v1 = *(int8_t*)((s0) + 0x430);                              // 0x00548f94: lb $v1, 0x430($s0)
    v0 = 8;                                                     // 0x00548f98: addiu $v0, $zero, 8
    a0 = 0x4c;                                                  // 0x00548f9c: addiu $a0, $zero, 0x4c
    v1 = v1 + 1;                                                // 0x00548fa0: addiu $v1, $v1, 1
    *(uint8_t*)((s0) + 0x430) = v1;                             // 0x00548fa4: sb $v1, 0x430($s0)
    func_00550570();  // 550570                                 // 0x00548fa8: jal 0x550570
    *(uint8_t*)((s0) + 0x431) = v0;                             // 0x00548fac: sb $v0, 0x431($s0)
    func_001b8010();  // 1b8010                                 // 0x00548fb0: jal 0x1b8010
    a0 = 2;                                                     // 0x00548fb4: addiu $a0, $zero, 2
    a0 = 0x14;                                                  // 0x00548fb8: addiu $a0, $zero, 0x14
label_0x548fbc:
    func_005460a0();  // 5460a0                                 // 0x00548fbc: jal 0x5460a0
    /* nop */                                                   // 0x00548fc0: nop 
    func_00546080();  // 546080                                 // 0x00548fc4: jal 0x546080
    a0 = 0x15;                                                  // 0x00548fc8: addiu $a0, $zero, 0x15
    at = 0x5e << 16;                                            // 0x00548fcc: lui $at, 0x5e
    a0 = 0xdc;                                                  // 0x00548fd0: addiu $a0, $zero, 0xdc
    v0 = g_005dcde4;  // Global at 0x005dcde4                   // 0x00548fd4: lw $v0, -0x321c($at)
    a1 = 0x160;                                                 // 0x00548fd8: addiu $a1, $zero, 0x160
    a3 = *(int32_t*)(v0);                                       // 0x00548fdc: lw $a3, 0($v0)
    func_00545fa0();  // 545fa0                                 // 0x00548fe0: jal 0x545fa0
    a2 = 2;                                                     // 0x00548fe4: addiu $a2, $zero, 2
    goto label_0x549010;                                        // 0x00548fe8: b 0x549010
    /* nop */                                                   // 0x00548fec: nop 
label_0x548ff0:
    v1 = *(int8_t*)((s0) + 0x431);                              // 0x00548ff0: lb $v1, 0x431($s0)
    v1 = v1 + -1;                                               // 0x00548ff4: addiu $v1, $v1, -1
    *(uint8_t*)((s0) + 0x431) = v1;                             // 0x00548ff8: sb $v1, 0x431($s0)
    v1 = *(int8_t*)((s0) + 0x431);                              // 0x00548ffc: lb $v1, 0x431($s0)
    if (v1 >= 0) goto label_0x549010;                           // 0x00549000: bgez $v1, 0x549010
    /* nop */                                                   // 0x00549004: nop 
    func_00548b00();  // 548b00                                 // 0x00549008: jal 0x548b00
    /* nop */                                                   // 0x0054900c: nop 
label_0x549010:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00549010: ld $ra, 0x10($sp)
label_0x549014:
    s0 = *(vec128_t*)(sp);                                      // 0x00549014: lq $s0, 0($sp)
    return;                                                     // 0x00549018: jr $ra
    sp = sp + 0x20;                                             // 0x0054901c: addiu $sp, $sp, 0x20
}