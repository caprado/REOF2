void func_00710eb0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00710eb0: addiu $sp, $sp, -0x30
    v1 = 0x48 << 16;                                            // 0x00710eb4: lui $v1, 0x48
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00710eb8: sd $ra, 0x20($sp)
    at = 0x49 << 16;                                            // 0x00710ebc: lui $at, 0x49
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00710ec0: sq $s1, 0x10($sp)
    v1 = 0x0047c8e0;  // v1 + -0x3720                           // 0x00710ec4: addiu $v1, $v1, -0x3720
    *(vec128_t*)(sp) = s0;                                      // 0x00710ec8: sq $s0, 0($sp)
    v0 = 2;                                                     // 0x00710ecc: addiu $v0, $zero, 2
    a1 = g_004912bd;  // Global at 0x004912bd                   // 0x00710ed0: lbu $a1, 0x12bd($at)
    s0 = a0;                                                    // 0x00710ed4: move $s0, $a0
    a0 = a1 << 4;                                               // 0x00710ed8: sll $a0, $a1, 4
    a0 = a0 + a1;                                               // 0x00710edc: addu $a0, $a0, $a1
    a0 = a0 << 8;                                               // 0x00710ee0: sll $a0, $a0, 8
    v1 = v1 + a0;                                               // 0x00710ee4: addu $v1, $v1, $a0
    v1 = *(uint8_t*)(v1);                                       // 0x00710ee8: lbu $v1, 0($v1)
    if (v1 != v0) goto label_0x710efc;                          // 0x00710eec: bne $v1, $v0, 0x710efc
    /* nop */                                                   // 0x00710ef0: nop 
    goto label_0x710f00;                                        // 0x00710ef4: b 0x710f00
    s1 = 1;                                                     // 0x00710ef8: addiu $s1, $zero, 1
label_0x710efc:
    s1 = 3;                                                     // 0x00710efc: addiu $s1, $zero, 3
label_0x710f00:
    func_001ae5c0();  // 1ae5c0                                 // 0x00710f00: jal 0x1ae5c0
    a0 = 1;                                                     // 0x00710f04: addiu $a0, $zero, 1
    v1 = v0 & 0xffff;                                           // 0x00710f08: andi $v1, $v0, 0xffff
    v0 = s1 & 0xffff;                                           // 0x00710f0c: andi $v0, $s1, 0xffff
    v0 = v0 & v1;                                               // 0x00710f10: and $v0, $v0, $v1
    if (v0 != 0) goto label_0x710f50;                           // 0x00710f14: bnez $v0, 0x710f50
    /* nop */                                                   // 0x00710f18: nop 
    v1 = *(int32_t*)((s0) + 0x64);                              // 0x00710f1c: lw $v1, 0x64($s0)
    v0 = 0x49 << 16;                                            // 0x00710f20: lui $v0, 0x49
    v0 = 0x0048fe70;  // v0 + -0x190                            // 0x00710f24: addiu $v0, $v0, -0x190
    a0 = 1;                                                     // 0x00710f28: addiu $a0, $zero, 1
    a1 = v1 & 0x1f;                                             // 0x00710f2c: andi $a1, $v1, 0x1f
    v1 = (unsigned)v1 >> 5;                                     // 0x00710f30: srl $v1, $v1, 5
    a0 = a0 << a1;                                              // 0x00710f34: sllv $a0, $a0, $a1
    v1 = v1 << 2;                                               // 0x00710f38: sll $v1, $v1, 2
    v1 = v0 + v1;                                               // 0x00710f3c: addu $v1, $v0, $v1
    v0 = *(int32_t*)(v1);                                       // 0x00710f40: lw $v0, 0($v1)
    v0 = v0 | a0;                                               // 0x00710f44: or $v0, $v0, $a0
    goto label_0x710fc8;                                        // 0x00710f48: b 0x710fc8
    *(uint32_t*)(v1) = v0;                                      // 0x00710f4c: sw $v0, 0($v1)
label_0x710f50:
    v1 = *(int32_t*)((s0) + 0x68);                              // 0x00710f50: lw $v1, 0x68($s0)
    v0 = 0x49 << 16;                                            // 0x00710f54: lui $v0, 0x49
    v0 = 0x0048fe70;  // v0 + -0x190                            // 0x00710f58: addiu $v0, $v0, -0x190
    a0 = 1;                                                     // 0x00710f5c: addiu $a0, $zero, 1
    a1 = v1 & 0x1f;                                             // 0x00710f60: andi $a1, $v1, 0x1f
    v1 = (unsigned)v1 >> 5;                                     // 0x00710f64: srl $v1, $v1, 5
    a1 = a0 << a1;                                              // 0x00710f68: sllv $a1, $a0, $a1
    v1 = v1 << 2;                                               // 0x00710f6c: sll $v1, $v1, 2
    v1 = v0 + v1;                                               // 0x00710f70: addu $v1, $v0, $v1
    v0 = *(int32_t*)(v1);                                       // 0x00710f74: lw $v0, 0($v1)
    v0 = v0 | a1;                                               // 0x00710f78: or $v0, $v0, $a1
    func_001ae5c0();  // 1ae5c0                                 // 0x00710f7c: jal 0x1ae5c0
    *(uint32_t*)(v1) = v0;                                      // 0x00710f80: sw $v0, 0($v1)
    v1 = v0 & 0xffff;                                           // 0x00710f84: andi $v1, $v0, 0xffff
    v0 = 9;                                                     // 0x00710f88: addiu $v0, $zero, 9
    v1 = v1 & 0xf;                                              // 0x00710f8c: andi $v1, $v1, 0xf
    if (v1 != v0) goto label_0x710fc8;                          // 0x00710f90: bne $v1, $v0, 0x710fc8
    /* nop */                                                   // 0x00710f94: nop 
    v1 = *(int32_t*)((s0) + 0x6c);                              // 0x00710f98: lw $v1, 0x6c($s0)
    v0 = 0x49 << 16;                                            // 0x00710f9c: lui $v0, 0x49
    v0 = 0x0048fe70;  // v0 + -0x190                            // 0x00710fa0: addiu $v0, $v0, -0x190
    a0 = 1;                                                     // 0x00710fa4: addiu $a0, $zero, 1
    a1 = v1 & 0x1f;                                             // 0x00710fa8: andi $a1, $v1, 0x1f
    v1 = (unsigned)v1 >> 5;                                     // 0x00710fac: srl $v1, $v1, 5
    a0 = a0 << a1;                                              // 0x00710fb0: sllv $a0, $a0, $a1
    v1 = v1 << 2;                                               // 0x00710fb4: sll $v1, $v1, 2
    v1 = v0 + v1;                                               // 0x00710fb8: addu $v1, $v0, $v1
    v0 = *(int32_t*)(v1);                                       // 0x00710fbc: lw $v0, 0($v1)
    v0 = v0 | a0;                                               // 0x00710fc0: or $v0, $v0, $a0
    *(uint32_t*)(v1) = v0;                                      // 0x00710fc4: sw $v0, 0($v1)
label_0x710fc8:
    v0 = *(int32_t*)((s0) + 0x60);                              // 0x00710fc8: lw $v0, 0x60($s0)
    a2 = 0x49 << 16;                                            // 0x00710fcc: lui $a2, 0x49
    a3 = 1;                                                     // 0x00710fd0: addiu $a3, $zero, 1
    a2 = 0x0048fe70;  // a2 + -0x190                            // 0x00710fd4: addiu $a2, $a2, -0x190
    a0 = s0;                                                    // 0x00710fd8: move $a0, $s0
    v1 = v0 & 0x1f;                                             // 0x00710fdc: andi $v1, $v0, 0x1f
    v0 = (unsigned)v0 >> 5;                                     // 0x00710fe0: srl $v0, $v0, 5
    a1 = a3 << v1;                                              // 0x00710fe4: sllv $a1, $a3, $v1
    v0 = v0 << 2;                                               // 0x00710fe8: sll $v0, $v0, 2
    v1 = a2 + v0;                                               // 0x00710fec: addu $v1, $a2, $v0
    v0 = *(int32_t*)(v1);                                       // 0x00710ff0: lw $v0, 0($v1)
    v0 = v0 | a1;                                               // 0x00710ff4: or $v0, $v0, $a1
    *(uint32_t*)(v1) = v0;                                      // 0x00710ff8: sw $v0, 0($v1)
    v0 = *(int32_t*)((s0) + 0x70);                              // 0x00710ffc: lw $v0, 0x70($s0)
    v1 = v0 & 0x1f;                                             // 0x00711000: andi $v1, $v0, 0x1f
    v0 = (unsigned)v0 >> 5;                                     // 0x00711004: srl $v0, $v0, 5
    a1 = a3 << v1;                                              // 0x00711008: sllv $a1, $a3, $v1
    v0 = v0 << 2;                                               // 0x0071100c: sll $v0, $v0, 2
    v1 = a2 + v0;                                               // 0x00711010: addu $v1, $a2, $v0
    v0 = *(int32_t*)(v1);                                       // 0x00711014: lw $v0, 0($v1)
    v0 = v0 | a1;                                               // 0x00711018: or $v0, $v0, $a1
    func_0058e1a0();  // 58e1a0                                 // 0x0071101c: jal 0x58e1a0
    *(uint32_t*)(v1) = v0;                                      // 0x00711020: sw $v0, 0($v1)
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00711024: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00711028: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0071102c: lq $s0, 0($sp)
    return;                                                     // 0x00711030: jr $ra
    sp = sp + 0x30;                                             // 0x00711034: addiu $sp, $sp, 0x30
}