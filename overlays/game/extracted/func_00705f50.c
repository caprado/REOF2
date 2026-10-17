void func_00705f50() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00705f50: addiu $sp, $sp, -0x20
    v0 = 3;                                                     // 0x00705f54: addiu $v0, $zero, 3
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00705f58: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00705f5c: sq $s0, 0($sp)
    *(uint8_t*)((a0) + 0xc4a) = 0;                              // 0x00705f60: sb $zero, 0xc4a($a0)
    v1 = *(uint8_t*)((a0) + 9);                                 // 0x00705f64: lbu $v1, 9($a0)
    if (v1 != v0) goto label_0x705f7c;                          // 0x00705f68: bne $v1, $v0, 0x705f7c
    s0 = a0;                                                    // 0x00705f6c: move $s0, $a0
    v0 = 6;                                                     // 0x00705f70: addiu $v0, $zero, 6
    if (v1 == v0) goto label_0x705fcc;                          // 0x00705f74: beq $v1, $v0, 0x705fcc
    /* nop */                                                   // 0x00705f78: nop 
label_0x705f7c:
    a0 = s0;                                                    // 0x00705f7c: move $a0, $s0
    func_00612150();  // 612150                                 // 0x00705f80: jal 0x612150
    a1 = 0xfa;                                                  // 0x00705f84: addiu $a1, $zero, 0xfa
    if (v0 == 0) goto label_0x705fcc;                           // 0x00705f88: beqz $v0, 0x705fcc
    /* nop */                                                   // 0x00705f8c: nop 
    v0 = 0x4316 << 16;                                          // 0x00705f90: lui $v0, 0x4316
    a0 = s0;                                                    // 0x00705f94: move $a0, $s0
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00705f98: mtc1 $v0, $f12
    func_00704d90();  // 704d90                                 // 0x00705f9c: jal 0x704d90
    a1 = 0 | 0x8000;                                            // 0x00705fa0: ori $a1, $zero, 0x8000
    if (v0 == 0) goto label_0x705fbc;                           // 0x00705fa4: beqz $v0, 0x705fbc
    a0 = s0;                                                    // 0x00705fa8: move $a0, $s0
    func_00708780();  // 708780                                 // 0x00705fac: jal 0x708780
    a0 = s0;                                                    // 0x00705fb0: move $a0, $s0
    goto label_0x705ff8;                                        // 0x00705fb4: b 0x705ff8
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00705fb8: ld $ra, 0x10($sp)
label_0x705fbc:
    func_007086a0();  // 7086a0                                 // 0x00705fbc: jal 0x7086a0
    /* nop */                                                   // 0x00705fc0: nop 
    goto label_0x705ff4;                                        // 0x00705fc4: b 0x705ff4
    /* nop */                                                   // 0x00705fc8: nop 
label_0x705fcc:
    v1 = *(uint8_t*)((s0) + 9);                                 // 0x00705fcc: lbu $v1, 9($s0)
    v0 = 0x75 << 16;                                            // 0x00705fd0: lui $v0, 0x75
    v0 = 0x00750190;  // v0 + 0x190                             // 0x00705fd4: addiu $v0, $v0, 0x190
    v1 = v1 << 2;                                               // 0x00705fd8: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x00705fdc: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x00705fe0: lw $v0, 0($v0)
    /* call function at address in v0 */                        // 0x00705fe4: jalr $v0
    a0 = s0;                                                    // 0x00705fe8: move $a0, $s0
    func_00708f90();  // 708f90                                 // 0x00705fec: jal 0x708f90
    a0 = s0;                                                    // 0x00705ff0: move $a0, $s0
label_0x705ff4:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00705ff4: ld $ra, 0x10($sp)
label_0x705ff8:
    s0 = *(vec128_t*)(sp);                                      // 0x00705ff8: lq $s0, 0($sp)
    return;                                                     // 0x00705ffc: jr $ra
    sp = sp + 0x20;                                             // 0x00706000: addiu $sp, $sp, 0x20
}