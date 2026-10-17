void func_00545ee0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x120;                                           // 0x00545ee0: addiu $sp, $sp, -0x120
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00545ee4: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00545ee8: sq $s0, 0($sp)
    v0 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x00545eec: lw $v0, -0x607c($gp)
    s0 = *(int32_t*)((v0) + 0x48);                              // 0x00545ef0: lw $s0, 0x48($v0)
    v1 = *(int32_t*)((v0) + 0xc);                               // 0x00545ef4: lw $v1, 0xc($v0)
    v0 = v1 << 2;                                               // 0x00545ef8: sll $v0, $v1, 2
    v0 = v0 + v1;                                               // 0x00545efc: addu $v0, $v0, $v1
    v0 = v0 << 1;                                               // 0x00545f00: sll $v0, $v0, 1
    v0 = v0 + v1;                                               // 0x00545f04: addu $v0, $v0, $v1
    v0 = v0 << 5;                                               // 0x00545f08: sll $v0, $v0, 5
    s0 = s0 + v0;                                               // 0x00545f0c: addu $s0, $s0, $v0
    func_001b6150();  // 1b6150                                 // 0x00545f10: jal 0x1b6150
    a0 = s0 + 0x60;                                             // 0x00545f14: addiu $a0, $s0, 0x60
    if (v0 == 0) goto label_0x545f64;                           // 0x00545f18: beqz $v0, 0x545f64
    a0 = -2;                                                    // 0x00545f1c: addiu $a0, $zero, -2
    func_001b5010();  // 1b5010                                 // 0x00545f20: jal 0x1b5010
    /* nop */                                                   // 0x00545f24: nop 
    func_001b4fd0();  // 1b4fd0                                 // 0x00545f28: jal 0x1b4fd0
    a0 = 0x10;                                                  // 0x00545f2c: addiu $a0, $zero, 0x10
    func_001b5040();  // 1b5040                                 // 0x00545f30: jal 0x1b5040
    a0 = 0;                                                     // 0x00545f34: move $a0, $zero
    v0 = 0x8080 << 16;                                          // 0x00545f38: lui $v0, 0x8080
    func_001b5050();  // 1b5050                                 // 0x00545f3c: jal 0x1b5050
    a0 = 0x80808080;  // v0 | 0x8080                            // 0x00545f40: ori $a0, $v0, 0x8080
    a0 = 0x1a4;                                                 // 0x00545f44: addiu $a0, $zero, 0x1a4
    func_001b4ff0();  // 1b4ff0                                 // 0x00545f48: jal 0x1b4ff0
    a1 = 0xa0;                                                  // 0x00545f4c: addiu $a1, $zero, 0xa0
    a0 = s0 + 0x60;                                             // 0x00545f50: addiu $a0, $s0, 0x60
    func_001c15a0();  // 1c15a0                                 // 0x00545f54: jal 0x1c15a0
    a1 = sp + 0x20;                                             // 0x00545f58: addiu $a1, $sp, 0x20
    func_001b5090();  // 1b5090                                 // 0x00545f5c: jal 0x1b5090
    a0 = sp + 0x20;                                             // 0x00545f60: addiu $a0, $sp, 0x20
label_0x545f64:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00545f64: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00545f68: lq $s0, 0($sp)
    return;                                                     // 0x00545f6c: jr $ra
    sp = sp + 0x120;                                            // 0x00545f70: addiu $sp, $sp, 0x120
}