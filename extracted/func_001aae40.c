/** @category audio/playback @status complete @author caprado */
void func_001aae40() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x130;                                           // 0x001aae40: addiu $sp, $sp, -0x130
    a2 = a1;                                                    // 0x001aae44: move $a2, $a1
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x001aae48: sd $ra, 0x20($sp)
    a1 = 0x24 << 16;                                            // 0x001aae4c: lui $a1, 0x24
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x001aae50: sq $s1, 0x10($sp)
    a1 = 0x0023da50;  // a1 + -0x25b0                           // 0x001aae54: addiu $a1, $a1, -0x25b0
    s1 = a0;                                                    // 0x001aae58: move $s1, $a0
    *(vec128_t*)(sp) = s0;                                      // 0x001aae5c: sq $s0, 0($sp)
    func_0010a4d8();  // 10a4d8                                 // 0x001aae60: jal 0x10a4d8
    a0 = sp + 0x30;                                             // 0x001aae64: addiu $a0, $sp, 0x30
    func_001aaca0();  // 1aaca0                                 // 0x001aae68: jal 0x1aaca0
    a0 = sp + 0x30;                                             // 0x001aae6c: addiu $a0, $sp, 0x30
    if (v0 >= 0) goto label_0x1aae80;                           // 0x001aae70: bgez $v0, 0x1aae80
    at = 0x31 << 16;                                            // 0x001aae74: lui $at, 0x31
    goto label_0x1aaec4;                                        // 0x001aae78: b 0x1aaec4
    v0 = 0;                                                     // 0x001aae7c: move $v0, $zero
label_0x1aae80:
    a2 = v0;                                                    // 0x001aae80: move $a2, $v0
    v1 = g_00313858;  // Global at 0x00313858                   // 0x001aae84: lw $v1, 0x3858($at)
    v0 = 0x10c0;                                                // 0x001aae88: addiu $v0, $zero, 0x10c0
    v0 = lo = (uint64_t)v0 * s1; hi = high32;                   // 0x001aae8c: mult $v0, $v0, $s1
    s0 = s1 + 5;                                                // 0x001aae90: addiu $s0, $s1, 5
    a0 = s0;                                                    // 0x001aae94: move $a0, $s0
    a1 = 3;                                                     // 0x001aae98: addiu $a1, $zero, 3
    func_001283f8();  // 1283f8                                 // 0x001aae9c: jal 0x1283f8
    a3 = v1 + v0;                                               // 0x001aaea0: addu $a3, $v1, $v0
label_0x1aaea4:
    func_001287d8();  // 1287d8                                 // 0x001aaea4: jal 0x1287d8
    a0 = s0;                                                    // 0x001aaea8: move $a0, $s0
    v1 = 3;                                                     // 0x001aaeac: addiu $v1, $zero, 3
    /* nop */                                                   // 0x001aaeb0: nop 
    /* nop */                                                   // 0x001aaeb4: nop 
    if (v0 != v1) goto label_0x1aaea4;                          // 0x001aaeb8: bne $v0, $v1, 0x1aaea4
    /* nop */                                                   // 0x001aaebc: nop 
    v0 = 1;                                                     // 0x001aaec0: addiu $v0, $zero, 1
label_0x1aaec4:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x001aaec4: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x001aaec8: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x001aaecc: lq $s0, 0($sp)
    return;                                                     // 0x001aaed0: jr $ra
    sp = sp + 0x130;                                            // 0x001aaed4: addiu $sp, $sp, 0x130
}