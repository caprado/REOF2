/** @category game/physics @status complete @author caprado */
void func_005ac160() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005ac160: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005ac164: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005ac168: sq $s0, 0($sp)
    s0 = 0;                                                     // 0x005ac16c: move $s0, $zero
    v1 = s0 << 4;                                               // 0x005ac170: sll $v1, $s0, 4
label_0x5ac174:
    v0 = 0x48 << 16;                                            // 0x005ac174: lui $v0, 0x48
    v1 = v1 + s0;                                               // 0x005ac178: addu $v1, $v1, $s0
    v0 = 0x0047bd30;  // v0 + -0x42d0                           // 0x005ac17c: addiu $v0, $v0, -0x42d0
    v1 = v1 << 8;                                               // 0x005ac180: sll $v1, $v1, 8
    func_00637630();  // 637630                                 // 0x005ac184: jal 0x637630
    a0 = v0 + v1;                                               // 0x005ac188: addu $a0, $v0, $v1
    s0 = s0 + 1;                                                // 0x005ac18c: addiu $s0, $s0, 1
    v0 = ((unsigned)s0 < (unsigned)8) ? 1 : 0;                  // 0x005ac190: sltiu $v0, $s0, 8
    if (v0 != 0) goto label_0x5ac174;                           // 0x005ac194: bnez $v0, 0x5ac174
    v1 = s0 << 4;                                               // 0x005ac198: sll $v1, $s0, 4
    goto label_0x5ac1b0;                                        // 0x005ac19c: b 0x5ac1b0
    s0 = g_0024afbc;  // Global at 0x0024afbc (gp-0x6134)       // 0x005ac1a0: lw $s0, -0x6134($gp)
label_0x5ac1a4:
    func_00637630();  // 637630                                 // 0x005ac1a4: jal 0x637630
    a0 = s0;                                                    // 0x005ac1a8: move $a0, $s0
    s0 = *(int32_t*)((s0) + 0x1c);                              // 0x005ac1ac: lw $s0, 0x1c($s0)
label_0x5ac1b0:
    /* nop */                                                   // 0x005ac1b0: nop 
    /* nop */                                                   // 0x005ac1b4: nop 
    if (s0 != 0) goto label_0x5ac1a4;                           // 0x005ac1b8: bnez $s0, 0x5ac1a4
    /* nop */                                                   // 0x005ac1bc: nop 
    func_00614900();  // 614900                                 // 0x005ac1c0: jal 0x614900
    /* nop */                                                   // 0x005ac1c4: nop 
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005ac1c8: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005ac1cc: lq $s0, 0($sp)
    return;                                                     // 0x005ac1d0: jr $ra
    sp = sp + 0x20;                                             // 0x005ac1d4: addiu $sp, $sp, 0x20
}