void func_00136eb0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x290;                                           // 0x00136eb0: addiu $sp, $sp, -0x290
    *(uint64_t*)((sp) + 0x270) = s2;                            // 0x00136eb4: sd $s2, 0x270($sp)
    s2 = a0;                                                    // 0x00136eb8: move $s2, $a0
    a0 = sp;                                                    // 0x00136ebc: move $a0, $sp
    *(uint64_t*)((sp) + 0x268) = s1;                            // 0x00136ec0: sd $s1, 0x268($sp)
    *(uint64_t*)((sp) + 0x278) = s3;                            // 0x00136ec4: sd $s3, 0x278($sp)
    *(uint64_t*)((sp) + 0x280) = s4;                            // 0x00136ec8: sd $s4, 0x280($sp)
    *(uint64_t*)((sp) + 0x260) = s0;                            // 0x00136ecc: sd $s0, 0x260($sp)
    *(uint64_t*)((sp) + 0x288) = ra;                            // 0x00136ed0: sd $ra, 0x288($sp)
    func_00135220();  // 135220                                 // 0x00136ed4: jal 0x135220
    s4 = a1;                                                    // 0x00136ed8: move $s4, $a1
    s1 = v0;                                                    // 0x00136edc: move $s1, $v0
    v0 = 0;                                                     // 0x00136ee0: move $v0, $zero
    s3 = sp + 0x130;                                            // 0x00136ee4: addiu $s3, $sp, 0x130
    a0 = sp;                                                    // 0x00136ee8: move $a0, $sp
    a1 = s3;                                                    // 0x00136eec: move $a1, $s3
    if (s1 == 0) goto label_0x136f50;                           // 0x00136ef0: beqz $s1, 0x136f50
    a2 = s2;                                                    // 0x00136ef4: move $a2, $s2
    func_00135790();  // 135790                                 // 0x00136ef8: jal 0x135790
    /* nop */                                                   // 0x00136efc: nop 
    v0 = 0;                                                     // 0x00136f00: move $v0, $zero
    v1 = *(int32_t*)((s1) + 0x60);                              // 0x00136f04: lw $v1, 0x60($s1)
    a0 = s2;                                                    // 0x00136f08: move $a0, $s2
    a3 = s4;                                                    // 0x00136f0c: move $a3, $s4
    a1 = 0xcc;                                                  // 0x00136f10: addiu $a1, $zero, 0xcc
    if (v1 == 0) goto label_0x136f50;                           // 0x00136f14: beqz $v1, 0x136f50
    a2 = s3;                                                    // 0x00136f18: move $a2, $s3
    /* call function at address in v1 */                        // 0x00136f1c: jalr $v1
    /* nop */                                                   // 0x00136f20: nop 
    a0 = s2;                                                    // 0x00136f24: move $a0, $s2
    s0 = v0;                                                    // 0x00136f28: move $s0, $v0
    v0 = *(int32_t*)((s1) + 0x60);                              // 0x00136f2c: lw $v0, 0x60($s1)
    a2 = s3;                                                    // 0x00136f30: move $a2, $s3
    a3 = s4;                                                    // 0x00136f34: move $a3, $s4
    a1 = 0xcd;                                                  // 0x00136f38: addiu $a1, $zero, 0xcd
    /* call function at address in v0 */                        // 0x00136f3c: jalr $v0
    s0 = (int64_t)s0 << 0x20;                                   // 0x00136f40: dsll32 $s0, $s0, 0
    v0 = (int64_t)v0 << 0x20;                                   // 0x00136f44: dsll32 $v0, $v0, 0
    v0 = (uint64_t)v0 >> 0x20;                                  // 0x00136f48: dsrl32 $v0, $v0, 0
    v0 = s0 + v0;  // 64-bit                                    // 0x00136f4c: daddu $v0, $s0, $v0
label_0x136f50:
    s0 = *(int64_t*)((sp) + 0x260);                             // 0x00136f50: ld $s0, 0x260($sp)
    s1 = *(int64_t*)((sp) + 0x268);                             // 0x00136f54: ld $s1, 0x268($sp)
    s2 = *(int64_t*)((sp) + 0x270);                             // 0x00136f58: ld $s2, 0x270($sp)
    s3 = *(int64_t*)((sp) + 0x278);                             // 0x00136f5c: ld $s3, 0x278($sp)
    s4 = *(int64_t*)((sp) + 0x280);                             // 0x00136f60: ld $s4, 0x280($sp)
    ra = *(int64_t*)((sp) + 0x288);                             // 0x00136f64: ld $ra, 0x288($sp)
    return;                                                     // 0x00136f68: jr $ra
    sp = sp + 0x290;                                            // 0x00136f6c: addiu $sp, $sp, 0x290
}